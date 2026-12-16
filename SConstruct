# Build entry point.
#   scons                 build the app and the unit tests (debug)
#   scons mode=release    optimised build
#   scons test            build and run the unit tests
#   scons -h              list all options
# Options can also be stored in custom.py, e.g.  sfml_dir = r'C:\libs\SFML-3.0.2'
import glob
import os
import subprocess

EnsureSConsVersion(4, 0)

opts = Variables('custom.py', ARGUMENTS)
opts.AddVariables(
    EnumVariable('mode', 'Build configuration', 'debug', allowed_values=('debug', 'release')),
    EnumVariable('toolchain', 'Compiler toolchain', 'default',
                 allowed_values=('default', 'gcc', 'clang', 'mingw')),
    PathVariable('sfml_dir', 'SFML 3 prefix containing include/ and lib/', '',
                 PathVariable.PathAccept),
    EnumVariable('cxxstd', 'C++ standard', '20', allowed_values=('17', '20')),
)

toolchain = Environment(variables=opts, tools=[])['toolchain']
env = Environment(variables=opts,
                  tools=['mingw'] if toolchain == 'mingw' else ['default'],
                  ENV=dict(os.environ))
if toolchain == 'gcc':
    env.Replace(CC='gcc', CXX='g++')
elif toolchain == 'clang':
    env.Replace(CC='clang', CXX='clang++')

Help(opts.GenerateHelpText(env))
if opts.UnknownVariables():
    print('Unknown options: ' + ', '.join(opts.UnknownVariables().keys()))
    Exit(1)

is_msvc = 'msvc' in env['TOOLS']
is_windows = env['PLATFORM'] == 'win32'
is_mac = env['PLATFORM'] == 'darwin'
debug = env['mode'] == 'debug'
build_dir = '#build/' + env['mode']

# third-party sanity check
if not GetOption('help'):
    root = Dir('#').abspath
    required = ['third_party/imgui/imgui.h',
                'third_party/imgui-sfml/imgui-SFML.h',
                'third_party/pugixml/src/pugixml.hpp',
                'third_party/single_header/nlohmann/json.hpp',
                'third_party/single_header/doctest/doctest.h']
    missing = [p for p in required if not os.path.isfile(os.path.join(root, p))]
    if missing:
        print('Missing third-party files:\n  ' + '\n  '.join(missing))
        print('Run "git submodule update --init" and see the README for single headers.')
        Exit(1)

# compiler flags
if is_msvc:
    env.Append(CXXFLAGS=['/std:c++' + env['cxxstd'], '/EHsc', '/permissive-', '/Zc:__cplusplus'],
               CCFLAGS=['/nologo', '/utf-8', '/external:W0'])
    if debug:
        env.Append(CCFLAGS=['/Od', '/Z7', '/MDd'], LINKFLAGS=['/DEBUG'])
    else:
        env.Append(CCFLAGS=['/O2', '/MD'], CPPDEFINES=['NDEBUG'])
    warning_flags = ['/W4']
else:
    env.Append(CXXFLAGS=['-std=c++' + env['cxxstd']])
    if debug:
        env.Append(CCFLAGS=['-O0', '-g'])
    else:
        env.Append(CCFLAGS=['-O2'], CPPDEFINES=['NDEBUG'])
    warning_flags = ['-Wall', '-Wextra', '-Wpedantic']


def add_system_includes(e, *paths):
    """Include dirs whose headers should not trigger our warnings."""
    for p in paths:
        p = Dir(p).abspath
        if is_msvc:
            e.Append(CCFLAGS=['/external:I' + p])
        else:
            e.Append(CCFLAGS=['-isystem', p])


def add_sfml(e):
    sfml_dir = e['sfml_dir']
    suffix = '-d' if (is_msvc and debug) else ''   # MSVC debug runtime needs debug SFML
    libs = ['sfml-%s%s' % (m, suffix) for m in ('graphics', 'window', 'system')]
    if sfml_dir:
        add_system_includes(e, os.path.join(sfml_dir, 'include'))
        e.Append(LIBPATH=[os.path.join(sfml_dir, 'lib')], LIBS=libs)
        if not is_windows:
            e.Append(RPATH=[os.path.join(sfml_dir, 'lib')])
    elif (not is_windows and e.WhereIs('pkg-config')
          and subprocess.call(['pkg-config', '--exists', 'sfml-graphics >= 3.0']) == 0):
        e.ParseConfig('pkg-config --cflags --libs sfml-graphics sfml-window sfml-system')
    else:
        print('Note: sfml_dir not set and SFML 3 not found via pkg-config; '
              'relying on default compiler paths.')
        e.Append(LIBS=libs)
    # ImGui-SFML renders with OpenGL
    if is_windows:
        e.Append(LIBS=['opengl32'])
    elif is_mac:
        e.Append(LINKFLAGS=['-framework', 'OpenGL'])
    else:
        e.Append(LIBS=['GL'])


def add_imgui(e):
    add_system_includes(e, '#third_party/imgui', '#third_party/imgui-sfml')
    e.Append(CPPDEFINES=[('IMGUI_USER_CONFIG', '\\"imconfig-SFML.h\\"')])


# environments
third_env = env.Clone()                    # third-party code: no extra warnings
imgui_env = third_env.Clone()
add_sfml(imgui_env)
add_imgui(imgui_env)

core_env = env.Clone()                     # our code: warnings on, no SFML
core_env.Append(CCFLAGS=warning_flags, CPPPATH=['#src'])
add_system_includes(core_env, '#third_party/single_header', '#third_party/pugixml/src')

gui_env = core_env.Clone()
add_sfml(gui_env)
add_imgui(gui_env)

# targets
imgui_lib, pugixml_lib = SConscript(
    'third_party/SConscript', variant_dir=build_dir + '/third_party', duplicate=False,
    exports={'imgui_env': imgui_env, 'plain_env': third_env})

core_lib, app = SConscript(
    'src/SConscript', variant_dir=build_dir + '/src', duplicate=False,
    exports={'core_env': core_env, 'gui_env': gui_env,
             'imgui_lib': imgui_lib, 'pugixml_lib': pugixml_lib})

unit_tests = SConscript(
    'tests/SConscript', variant_dir=build_dir + '/tests', duplicate=False,
    exports={'test_env': core_env, 'core_lib': core_lib, 'pugixml_lib': pugixml_lib})

dlls = []
if is_windows and env['sfml_dir']:
    dlls = env.Install(build_dir + '/src',
                       glob.glob(os.path.join(env['sfml_dir'], 'bin', '*.dll')))

Alias('app', [app, dlls])
Alias('tests', unit_tests)
AlwaysBuild(Alias('test', unit_tests, '"${SOURCE.abspath}"'))
Default('app', 'tests')