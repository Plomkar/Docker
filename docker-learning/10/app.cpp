#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream in("/home/filedir/text.txt");
    std::ofstream out("/home/otherfiledir/text.txt");
    if (!in || !out) {
        std::cout << "Ошибка открытия файлов" << std::endl;
        return 1;
    }
    std::string line;
    while (std::getline(in, line)) {
        out << line << "\n";
    }
    std::cout << "Данные записаны в /home/otherfiledir/text.txt"
              << std::endl;
    return 0;
}
