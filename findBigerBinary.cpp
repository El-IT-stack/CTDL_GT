#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[],int n, int x){
    sort(a,a+n);
    int l=0,r=n-1;
    int pos=-1;
    while(l<=r){
        int mid=l+(r-l)/2;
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
    int n;
    cin>>n;
    int a[n],b[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        b[i]=a[i];    
    }
    for(int i=0;i<n;i++){
        int index = BinarySearch(b,n,a[i]);
        if(index!=-1){
            cout<<b[index]<<" ";
        } else {
            cout<<"_ ";
        }
    }
    system("pause");
    return 0;
    
}