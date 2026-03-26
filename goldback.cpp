#include<iostream>
#include<vector>
#include<utility>
using namespace std;

typedef long long ll;
bool is_Prime(ll n){
    if(n <= 1) return false;
    if(n == 2) return true;
    for(ll i = 3; i*i < n; i++){
        if(n % i == 0) return false;
    }
    return true;
}

//do phuong tap O(n2)
void goldBack(ll n){
    ll arr[n];
    vector<pair<ll,ll>> brr;
    vector<pair<ll,ll>> crr;
    int index = 0;
    for(ll i = 2; i < n; i++){
        if(is_Prime(i)){
            arr[index] = i;
            index++;
        }
    }
    for(ll i = 0; i < index; i++){
        for(ll j = 0; j <= index; j++){
            if(arr[i] + arr[j] == n){
                brr.push_back(make_pair(arr[i],arr[j]));
            }
        }
    }
    for(const auto& i : brr){
        ll temp = i.first * i.second;
        crr.push_back(make_pair(i,temp));
    }
    int max = 0;
    ll index1;
    for(const auto& i : crr){
        if(max < i.second){
            max = i.second;
            index1 = i.first;
        }
    }
    cout<<brr[index1].first<<" "<<brr[index1].second;
}

int main(){
    ll n; cin>>n;
    goldBack(n);
    system("pause");
    return 0;
}