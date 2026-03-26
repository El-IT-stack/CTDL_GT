#include <iostream>
#include <vector>

using namespace std;

long long checkMoney(long long n) {
    if (n <= 0) return 0;
    int coins[] = {500, 100, 50, 10, 5, 1};
    long long cnt = 0;
    for (int i = 0; i < 6; i++) {
        cnt += n / coins[i];
        n %= coins[i];
    }
    return cnt;
}

void payMoney(const vector<long long>& arr) {
    vector<long long> brr;
    for (long long i : arr) {
        brr.push_back(checkMoney(1000 - i));
    }
    
    for (long long i : brr) {
        cout << i << endl;
    }
}

int main() {
    int n; 
    if (!(cin >> n)) return 0;
    
    vector<long long> arr;
    for (int i = 0; i < n; i++) {
        long long x; 
        cin >> x;
        arr.push_back(x);
    }
    
    payMoney(arr);
    system("pause");
    return 0;
}