#include <cstdint>
#include <iostream>
using namespace std;
int main() {
    int x = 10;
    int* ptr = &x;
    
    // 指针转换为 uintptr_t（安全）
    uintptr_t addr = reinterpret_cast<uintptr_t>(ptr);
    cout << "Pointer address: " << addr << endl;
    // uintptr_t 转换回指针（安全）
    int* ptr1 = reinterpret_cast<int*>(addr);
    return 0;
}
//reinterpret_cast 用于指针和整数之间的转换
