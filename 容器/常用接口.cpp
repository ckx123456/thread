#include <vector>
#include <iostream>
using namespace std;

int main() {
    // 1. 初始化
    vector<int> v1;                 // 空 vector
    vector<int> v2(5, 10);          // 5 个元素，每个都是 10
    vector<int> v3 = {1, 2, 3, 4};  // 列表初始化

    // 2. 增删改查
    v1.push_back(42);   // 尾部插入
    v1.pop_back();      // 删除最后一个
    v2[2] = 99;         // 修改下标元素
    cout << v2[2];      // 随机访问

    // 3. 遍历
    for (size_t i = 0; i < v3.size(); i++) cout << v3[i] << " ";
    for (int x : v3) cout << x << " ";  // 范围 for
    for (auto it = v3.begin(); it != v3.end(); ++it) cout << *it << " ";

    // 4. 容量
    cout << v3.size();     // 当前元素个数
    cout << v3.capacity(); // 底层分配的容量
    cout << v3.empty();    // 是否为空

    // 5. 插入 & 删除
    v3.insert(v3.begin() + 1, 10);      // 在位置 1 插入 10
    v3.erase(v3.begin() + 2);           // 删除位置 2 的元素
    v3.clear();                         // 清空所有元素

    return 0;
}