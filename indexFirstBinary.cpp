#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[],int n, int x){
    int l=0,r=n-1;
    int pos = -1;
    while(l<=r){
        int mid = l+(r-l)/2;
        if(a[mid]>x){
            pos=mid;
            r=mid-1;
        } else{
            l=mid+1;
        }
    }
    return pos;
}

int main(){
    int n,x;
    cin>>n>>x;
    x=x-1;
    int a[n];
    for(int i = 0; i < n; i++){
        cin>>a[i];
    }
    cout<<BinarySearch(a,n,x);
    system("pause");
    return 0;
}