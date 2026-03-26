#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long cost = 0;
    int neg = 0;
    int zero = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        if (x > 0) {
            cost += (x - 1);     // đưa về 1
        } 
        else if (x < 0) {
            cost += (-1 - x);    // đưa về -1
            neg++;
        } 
        else {                   // x == 0
            cost += 1;           // 0 -> 1 hoặc 0 -> -1
            zero++;
        }
    }

    if (neg % 2 == 1 && zero == 0) {
        cost += 2;
    }

    cout << cost;
    return 0;
}