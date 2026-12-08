#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream in("/home/filedir/text.txt");
    if (!in) {
        std::cout << "Файл /home/filedir/text.txt не найден"
                  << std::endl;
        return 1;
    }
    std::string line;
    while (std::getline(in, line)) {
        std::cout << line << std::endl;
    }
    return 0;
}
