#include<iostream>
#include<algorithm>

using namespace std;

void InsertionSort(int a[],int n){
    int key,j;
    for(int i=1;i<n;i++){
        j = i-1;
        key = a[i];
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j--;
        }
        j++;
        a[j]=key;
    }
}

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    InsertionSort(a,n);
    for(int x:a){
        cout<<x<<" ";
    }
    system("pause");
    return 0;
}