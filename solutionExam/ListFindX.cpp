#include<iostream>

using namespace std;

const int MAX = 10000;
struct SeqList{
    int elems[MAX];
    int size;
};

void Init(SeqList &L){
    L.size = 0;
}

bool isNull(SeqList L){
    return L.size == 0;
}

bool isFull(SeqList L){
    return L.size == MAX;
}

int FindXForList(SeqList L,int x){
    if(isNull(L)){
        return -1;
    }

    for(int i = 0; i < L.size; i++){
        if(L.elems[i] == x){
            return i;
        }
    }
    return -1;
}

float Average(SeqList L){
    float arg = 0;
    int count = 0;
    if(isFull(L)){
        return 0;
    }
    for(int i = 0; i < L.size; i++){
        if(L.elems[i] > 0){
            arg += L.elems[i];
            count++;
        }
    }
    return arg / count;
}

bool insertList(SeqList &L, int k, int x){
    if(isFull(L)){
        return 0;
    }
    for(int i = L.size; i > k; i--){
        L.elems[i] = L.elems[i-1];
    }
    L.elems[k] = x;
    L.size++;
    return true;
}

void Input(SeqList &L, int &k){
    int n; cin>>n;
    Init(L);
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertList(L,L.size,x);
    }
    cin>>k;
}

void Output(SeqList L){
    if(isNull(L)){
        return;
    }
    for(int i = 0; i < L.size; i++){
        cout<<L.elems[i]<<" ";
    }
}

int main(){
    SeqList L;
    int x;
    Input(L,x);
    Output(L);
    cout<<endl;
    cout<<FindXForList(L,x)<<endl;
    cout<<Average(L)<<endl;
    system("pause");
}