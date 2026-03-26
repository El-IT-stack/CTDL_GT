#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[], int n, int x){
    int l=0,r=n-1;
    int pos = -1;
    while(l<=r){
        int mid = (r+l)/2;
        if(a[mid]==x){
            pos=mid;
            break;
        } else if(a[mid]>x){
            r=mid-1;
        } else {
            l=mid+1;
        }
    }
    return pos;
}
int main(){
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    if(BinarySearch(a,n,x)!=-1){
        int first=BinarySearch(a,n,x)-1;
        int last=BinarySearch(a,n,x)+1;
        int index1=0,index2=0,sum=1;
        while(a[first]==x){
            index1++;
            first--;
        }
        while(a[last]==x){
            index2++;
            last++;
        }
        sum+=index1+index2;
        cout<<sum;
    } else cout<<"0";
    system("pause");
    return 0;
}