#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[], int n, int x){
    int l=0, r=n-1;
    int pos = -1;
    while(l<=r){
        int mid = (r+l)/2;
        if(a[mid]==x){
            pos=mid;
            break;
        }
        else if(a[mid]>x){
            r = mid-1;
        } else {
            l = mid +1;
        }
    }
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
        if(BinarySearch(a,n,x)!=-1){
        int last = BinarySearch(a,n,x);
        int temp = BinarySearch(a,n,x)+1;
        while(a[last]==a[temp] && temp >= 0){
            last = temp;
            temp++;
        }
        if(last+1<n){
        if(a[last]<a[last+1]){
            cout<<a[last+1]<<endl;
        } else         
        if(a[last]<=a[last-1]){
            cout<<a[last-1]<<endl;
        }} else 
        if(last+1==n){ 
            cout<<"Khong"<<endl;
        }
        }
    }
    system("pause");
    return 0;
}