#include <iostream>
#include <stdexcept>

#include "lib/geo/polyline.h"

int main(int argc, char** argv) {
    try {
        // host-side tool: exceptions are fine here (CONTRIBUTING.md)
        if (argc < 2) throw std::runtime_error("usage: route_dump <file>");
    } catch (const std::exception& e) {
        std::cerr << e.what() << "\n";
        return 1;
    }
    return 0;
}
