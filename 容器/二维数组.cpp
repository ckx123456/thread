#include <vector>
#include <iostream>
using namespace std;
int main(){
    // 3 行 4 列，初始值为 0
    vector<vector<int>> grid(3, vector<int>(4, 0));
    // 访问元素
    grid[0][1] = 5;
    cout << grid[0][1] << endl;

    for (size_t i = 0; i < grid.size(); i++) {
        for (size_t j = 0; j < grid[i].size(); j++) {
            cout << grid[i][j] << " ";
        }
        cout << endl;
    }

    for (auto& row : grid) {
        for (auto& val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}