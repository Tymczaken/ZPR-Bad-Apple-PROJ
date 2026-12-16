# ZPR-Bad-Apple-PROJ

Anyone cloning the repo later should run git submodule update --init.

Every platform needs Python 3 and SCons (pip install scons)


Windows + MSVC:
Install Visual Studio 2022 with the C++ workload, then download the SFML "VS2022 x64" zip and extract it, e.g. to C:\libs\SFML-3.0.2.	scons sfml_dir=C:\libs\SFML-3.0.2. The SFML DLLs are copied next to the exe automatically.
Windows + MinGW:
The prebuilt MinGW SFML only works with the exact GCC version it was built with. Otherwise build SFML from source.	scons toolchain=mingw sfml_dir=...
Linux:
Use your distro package if it's 3.x (Debian already packages SFML 3.0.1). Older LTS releases still ship 2.6, so build SFML from source with CMake and install it to a prefix.	scons (found via pkg-config), or scons sfml_dir=/your/prefix
macOS:
brew install sfml	scons sfml_dir=$(brew --prefix sfml)