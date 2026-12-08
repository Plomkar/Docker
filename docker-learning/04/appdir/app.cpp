#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

int main() {
    fs::path cwd = fs::current_path();
    fs::path exe = fs::canonical("/proc/self/exe");

    std::cout << "Lesson 4" << std::endl;
    std::cout << "Current Directory: " << cwd.string() << std::endl;
    std::cout << "Script Path: " << exe.parent_path().string()
              << std::endl;
    return 0;
}
