#include<iostream>

using namespace std;

const int MAX = 100;

struct SeqList{
    int elems[MAX];
    int size;
};

void Init(SeqList &L){
    L.size = 0;
}

bool isEmpty(SeqList L){
    return L.size == 0;
}

bool isFull(SeqList L){
    return L.size == MAX;
}

bool InsertAt(SeqList &L, int k, int x){
    if(isFull(L) || k < 0 || k > L.size){
        return false;
    }
    
    for(int i = L.size; i > k; i--){
        L.elems[i] = L.elems[i-1];
    }
    L.elems[k] = x;
    L.size++;
    return true;
}

int Find(SeqList L, int x){
    for(int i = 0; i < L.size; i++){
        if(L.elems[i] == x){
             return i;
        }
    }
   return -1;
}

bool DelAt(SeqList &L, int &k){
    if(isEmpty(L) || k < 0 || k >= L.size){
        return false;
    }

    for(int i = k; i < L.size-1; i++){
        L.elems[i] = L.elems[i+1];
    }
    L.size--;
    cout<<"Xoa thanh cong"<<endl;
    return true;
}

bool DelVal(SeqList &L, int x){
    int pos = Find(L,x);
    if(pos == -1) return false;
    return DelAt(L, pos);
}

void inputList(SeqList &L, int &k){
    int n;
    cin>>n;
    Init(L);
    for(int i = 0; i < n;i++){
        int x;
        cin>>x;
        InsertAt(L,L.size,x);
    }
    cout<<"Nhap va khoi tao thanh cong"<<endl;
    cout<<"Nhap vi tri can xoa: ";
    cin>>k;
    k--;
}

void OutputList(SeqList L){
    for(int i = 0; i < L.size; i++){
        cout<<L.elems[i]<<" ";
    }
}

int main(){
    SeqList L;
    int k;
    inputList(L,k);
    DelAt(L,k);
    OutputList(L);
    system("pause");
    return 0;
}