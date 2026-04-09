#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

using namespace std;

/*!
//!Ma trận kề
int arr[105][105];

int main(){
    int n,m;
    cin>>n>>m;
    for(int i = 0; i < m; i++){
        int u,v; cin>>u>>v;
        arr[u][v] = 1;
        //Vô hướng
        // a[v][u] = 1;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cout<<" "<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
    */

/*!
//!Danh sách cạnh
struct Canh{
    int u,v;
};

Canh dsCanh[100005];

int main(){
    int n,m;
    cin>>n>>m;
    for(int i = 0; i < m; i++){
        cin>>dsCanh[i].u>>dsCanh[i].v;
    }

    for(int i = 0; i < m; i++){
        cout<<i+1<<": "<<dsCanh[i].u<<" "<<dsCanh[i].v<<endl;
    }
    system("pause");
    return 0;
}
*/
/*? 
//?Danh sách kề
const int MAX = 100005;

vector<int> arr[MAX];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    for(int i = 0; i < m; i++){
        int u,v;
        cin>>u>>v;
        arr[u].push_back(v);
        //!ĐỒ THỊ VÔ HƯỚNG
        // arr[v].push_back(u);
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
*/

//!DFS
const int MAX = 101;
int n,m;
vector<int> arr[MAX];
bool visited[MAX];

void dfs(int u){
    cout<<u<<" ";
    visited[u] = true;
    for(int i = 0; i < arr[u].size(); i++){
        int v = arr[u][i];
        if(!visited) dfs(v);
    }
}


//!BFS
void bfs(int u){
    queue<int> q;
    q.push(u);
    visited[u] = true;
    while(!q.empty()){
        int current = q.front();
        q.pop();
        cout<<current<<" ";
        for(int i = 0; i < arr[current].size(); i++){
            int v = arr[current][i];
            if(!visited[v]){
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n>>m;
    for(int i = 0; i < m; i++){
        int u,v;
        cin>>u>>v;
        arr[u].push_back(v);
        arr[v].push_back(u);
    }
    for(int i = 1; i <= n; i++){
        sort(arr[i].begin(),arr[i].end());
    }
    dfs(1);
    bfs(1);
    system("pause");
    return 0;
}