#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <climits>

using namespace std;

int main() {
    int n, L1, L2;
    cin >> n >> L1 >> L2;

    vector<long long> S(n + 1, 0);
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        S[i + 1] = S[i] + val;
    }

    deque<int> dq;
    long long maxSum = LLONG_MIN;

    for (int i = L1; i <= n; i++) {
        // Thêm phần tử mới vào deque (vị trí i - L1)
        int new_idx = i - L1;
        while (!dq.empty() && S[dq.back()] >= S[new_idx]) {
            dq.pop_back();
        }
        dq.push_back(new_idx);

        // Loại bỏ phần tử quá xa (vị trí < i - L2)
        if (dq.front() < i - L2) {
            dq.pop_front();
        }

        // Cập nhật kết quả với giá trị nhỏ nhất hiện tại trong deque
        maxSum = max(maxSum, S[i] - S[dq.front()]);
    }

    cout << maxSum << endl;
    system("pause");
    return 0;
}