#include <cstdlib>
#include <iostream>

int main() {
    std::cout << "Lesson 5" << std::endl;
    // figlet - внешняя утилита, установленная инструкцией RUN
    int code = std::system("figlet Docker");
    std::cout << "Exit code: " << code << std::endl;
    return 0;
}
