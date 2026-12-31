#include <iostream>
#include <string_view>

int main(int argc, char** argv) {
    constexpr std::string_view usage = "usage: damascene --help\n\nNo stages are implemented yet.\n";
    if (argc == 2 && std::string_view(argv[1]) == "--help") {
        std::cout << usage;
        return 0;
    }
    std::cerr << usage;
    return 1;
}
