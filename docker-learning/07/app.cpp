#include <cstdlib>
#include <iostream>

int main() {
    const char* name = std::getenv("USERNAME");
    std::cout << "USERNAME = "
              << (name ? name : "(не задана)")
              << std::endl;
    return 0;
}
