#include <iostream>
#include <string>

using namespace std;

bool isDivisibleBy5(string s) {
    long long remainder = 0;
    for (int i = 0; i < s.length(); i++) {
        int bit = s[i] - '0'; // Chuyển ký tự '0'/'1' thành số 0/1
        // Công thức tính dư: (dư cũ * 2 + bit mới) % 5
        remainder = (remainder * 2 + bit) % 5;
    }
    return remainder == 0;
}

void solve() {
    int t;
    if (!(cin >> t)) return;
    while (t--) {
        string s;
        cin >> s;
        if (isDivisibleBy5(s)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); // Tối ưu tốc độ nhập xuất
    solve();
    system("pause");
    return 0;
}