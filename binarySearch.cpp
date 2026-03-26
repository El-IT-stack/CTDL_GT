#include <iostream>
#include <algorithm>
using namespace std;

int BinarySearch(int a[],int n,int x){
    int l=0,r=n-1;
    int pos=-1;
    while(l<=r){
        int mid = (l+r)/2;
        if(x == a[mid]){
            pos=mid;
            break;
        } else
        if(x > a[mid]){
            l=mid+1;
        } else
        if(x < a[mid]){
            r=mid-1;
        }
    }
    return pos;
}
int main() {
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    if(BinarySearch(a,n,x)!=-1){
        cout<<"FOUND";
    } else {
        cout<<"NOT FOUND";
    }
    system("pause");
    return 0;
}