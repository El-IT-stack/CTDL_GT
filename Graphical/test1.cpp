#include<iostream>

using namespace std;
int n,m;
int arr[1001][1001];
int main(){
    cin>>n>>m;
    for(int i = 0; i < m; i++){
        int x,y; cin>>x>>y;
        arr[x][y] = arr[y][x] = 1;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
