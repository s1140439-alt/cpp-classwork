#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    map<int, int> cnt;
    for (int i = 0; i < 3; i++) {
        int x;
        cin >> x;  // 修正：將 << 改為 >>
        cnt[x]++;
    }

    int maxCnt = 0;
    vector<int> nums;

    for (auto [num, c] : cnt) {
        if (c > maxCnt) {
            maxCnt = c;
        }
        nums.push_back(num);
    }

    reverse(nums.begin(), nums.end());
    cout << maxCnt;
    for (int num : nums) {
        cout << " " << num;
    }
    cout << "\n";

    return 0;
}
