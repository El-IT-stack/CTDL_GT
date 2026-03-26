#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[],int n, int x){
    int l=0, r=n-1;
    int pos=-1;
    while(l<=r){
        int mid=l+(r-l)/2;
        if(a[mid]>x)
        {
            pos = mid;
            r = mid -1;
        }else {
            l = mid +1;
    }}
    return pos;
}
int main(){
    int n,q;
    cin>>n>>q;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    while(q--){
        int x;
        cin>>x;
        int index = BinarySearch(a,n,x);
        if(index!=-1){
            cout<<a[index]<<endl;
        } else {
            cout<<"Khong"<<endl;
        }
    }
    system("pause");
    return 0;
}