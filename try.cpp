#include <iostream>
int main() {
    #if __cplusplus == 202002L
        std::cout << "当前使用 C++20" << std::endl;
    #elif __cplusplus == 201703L
        std::cout << "当前使用 C++17" << std::endl;
    #elif __cplusplus == 201402L
        std::cout << "当前使用 C++14" << std::endl;
    #elif __cplusplus == 201103L
        std::cout << "当前使用 C++11" << std::endl;
    #else
        std::cout << "未知标准" << std::endl;
    #endif
    return 0;
}