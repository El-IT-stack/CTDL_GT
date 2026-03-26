#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[],int n, int x){
    int l=0,r=n-1;
    int pos=-1;
    while(l<=r){
        int mid = (r+l)/2;
        if(a[mid]==x){
            pos = mid;
            break;
        } else 
        if(a[mid]>x){
            r = mid -1;
        }else {
            l = mid + 1;
        }
    }
    return pos;
}
int main(){
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=1;i<n;i++){
        cin>>a[i];
    }
    int last = BinarySearch(a,n,x);
    int temp = BinarySearch(a,n,x)+1;
    while(a[last]==a[temp]){
        last = temp;
        temp++;
    }
    cout<<last;
    system("pause");
    return 0;
}