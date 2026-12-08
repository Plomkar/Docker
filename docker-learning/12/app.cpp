#include <chrono>
#include <csignal>
#include <iostream>
#include <thread>

volatile std::sig_atomic_t stop_flag = 0;

void handler(int) { stop_flag = 1; }

int main() {
    std::signal(SIGTERM, handler);
    std::signal(SIGINT, handler);
    std::cout << "Container is running..." << std::endl;
    // Бесконечный цикл, чтобы контейнер не останавливался
    while (!stop_flag) {
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
    return 0;
}
