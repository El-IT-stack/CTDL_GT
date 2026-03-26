#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0;

    if (s.empty()) return 0;

    // Luôn in ký tự đầu tiên
    cout << s[0];

    // Duyệt từ ký tự thứ 2
    for (int i = 1; i < s.size(); i++) {
        // Nếu ký tự hiện tại khác ký tự ngay trước nó -> không bị lỗi trùng
        if (s[i] != s[i-1]) {
            cout << s[i];
        }
    }   
     system("pause");
    return 0;

}