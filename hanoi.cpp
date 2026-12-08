#include <iostream>
using namespace std;

// n: 圓盤數量, from: 起點柱, aux: 輔助柱, to: 目標柱
void hanoi(int n, char from, char aux, char to) {
    if (n == 1) {
        cout << "Move disk 1 from " << from << " to " << to << endl;
        return;
    }
    // 1. 將上方 n-1 個圓盤從 from 藉助 to 移到 aux
    hanoi(n - 1, from, to, aux);
    
    // 2. 將最底下第 n 個圓盤從 from 移到 to
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    
    // 3. 將原本在 aux 的 n-1 個圓盤藉助 from 移到 to
    hanoi(n - 1, aux, from, to);
}

int main() {
    int n;
    cout << "請輸入圓盤數量 n: ";
    while (cin >> n) {
        if (n <= 0) break;
        hanoi(n, 'A', 'B', 'C');
        cout << "總移動次數: " << (1 << n) - 1 << endl;
        cout << "\n請輸入圓盤數量 n (輸入 0 結束): ";
    }
    return 0;
}
