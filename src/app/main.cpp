#include <exception>
#include <iostream>

#include "app/Application.hpp"

int main() {
    try {
        traffic::Application app;
        return app.run();
    } catch (const std::exception& e) {
        std::cerr << "Fatal error: " << e.what() << '\n';
        return 1;
    }
}