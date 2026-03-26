#include<iostream>
#include<algorithm>

using namespace std;

void BubbleSort(int a[],int n){       
    bool temp=false;
    for(int i=0;i<n-1;i++){    
        for(int j = 0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                swap(a[j],a[j+1]);
                temp=true;
            }        
        }         
        if(temp == false) break;
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    BubbleSort(a,n);
    for(int x:a){
        cout<<x<<" ";
    }
    system("pause");
    return 0;
}