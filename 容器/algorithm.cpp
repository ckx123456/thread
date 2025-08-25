#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    vector<int> nums = {5, 2, 8, 1, 3};
    // 1. 排序
    sort(nums.begin(), nums.end());
    for (int n : nums) cout << n << " ";
    cout << endl;

    // 2. 查找
    auto it = find(nums.begin(), nums.end(), 3);
    if (it != nums.end()) {
        cout << "Found: " << *it << endl;
    }

    // 3. 翻转
    reverse(nums.begin(), nums.end());
    for (int n : nums) cout << n << " ";
    cout << endl;
    // 4. 统计
    int count = count_if(nums.begin(), nums.end(), [](int n) { return n > 3; });
    cout << "Count of numbers > 3: " << count << endl;

    return 0;
}