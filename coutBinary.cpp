#include<iostream>
#include<algorithm>

using namespace std;

int BinarySearch(int a[], int n, int x){
    int l=0, r=n-1;
    int pos = -1;
    while(l<=r){
        int mid = (l+r)/2;
        if(a[mid]==x){
            pos = mid;
            break;
        } else 
        if(a[mid]>x){
            r = mid-1;
        } else {
            l = mid+1;
        }
    }
    return pos;
}

int main(){
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0; i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);    
    int count = 1;
    // TIm thang  lon hon x va nho hon x
    if(BinarySearch(a,n,x)!=-1){
        int last = BinarySearch(a,n,x);
        int temp = BinarySearch(a,n,x)+1;
        while(a[last]==a[temp] && temp >= 0){
            last = temp;
            temp++;
    }

    int tempt=BinarySearch(a,n,x);
    int pos=BinarySearch(a,n,x)-1;
    while(a[pos]==x && pos >= 0){
        tempt=pos;
        pos--;
    }    cout<<last-tempt+count;} else
    { 
        count--;
        cout<<count;}

    system("pause");
    return 0;
}