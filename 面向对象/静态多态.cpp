#include <iostream>
#include <string>
using namespace std;
class Algorithm {
public:
    // 计算两个整数的和
    int add(int a, int b) {
        return a + b;
    
    }
    // 计算两个浮点数的和
    double add(double a, double b) {
        return a + b;
    }

    // 拼接两个字符串
    string add(const string& a, const string& b) {
        return a + b;
    }
};

int main() {
    Algorithm algo;
    int num1 = 3, num2 = 5;
    double d1 = 2.5, d2 = 3.5;
    string str1 = "Hello, ", str2 = "world!";

    cout << "整数相加结果: " << algo.add(num1, num2) << endl;
    cout << "浮点数相加结果: " << algo.add(d1, d2) << endl;
    cout << "字符串拼接结果: " << algo.add(str1, str2) << endl;

    return 0;
}
//静态多态在编译时就确定用哪个函数