#include<iostream>

using namespace std;
//Ham tim kiem nhi phan
int BinarySearch(int a[],int n, int x){
    long long l=0,r=n-1;
    int pos = -1;
    while(l<=r){
        int mid  = (r+l)/2;
        if(x == a[mid]){
            pos = mid;
            break;
        } else
        if(x < a[mid]){
            r = mid -1;
        } else 
        if(x > a[mid]){
            l = mid + 1;
        }
    }
    return pos;
}
int main(){
    int n,q;    
    cin>>n>>q;
    int a[n];
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    while(q > 0){
        int x;
        cin>>x;
        if(BinarySearch(a,n,x) != -1){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
        q--;
    }
    //ham dung man hinh
    system("pause");
}