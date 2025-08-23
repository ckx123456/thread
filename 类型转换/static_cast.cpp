#include <iostream>

using namespace std;
//static_cast
int main(){
    double pi = 3.14159;
    int intPi = static_cast<int>(pi); // 使用 static_cast 进行类型转换
    cout << "double: " << pi << ", int: " << intPi << endl;
    return 0;
}
//用于已知安全的类型转换