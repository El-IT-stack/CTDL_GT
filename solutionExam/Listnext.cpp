#include<iostream>

using namespace std;

const int MAX = 1000;

struct SeqList {
    int elems[MAX];
    int size;
};

void Init(SeqList &a){
    a.size = 0;
}

bool isEmpty(SeqList a){
    return a.size == 0;
}

bool isFull(SeqList a){
    return a.size == MAX;
}

bool insertAt(SeqList &a, int k, int x){
    if(isFull(a) || k < 0 || k > a.size){
        return false;
    }

    for(int i = a.size; i > k; i--){
        a.elems[i] = a.elems[i-1];
    }

    a.elems[k] = x;
    a.size++;
    return true;
}

bool DelAt(SeqList &a, int &k){
    if(isEmpty(a) || k < 0 || k >= a.size){
        return false;
    }

    for(int i = k; i < a.size-1; i++){
        a.elems[i] = a.elems[i+1];
    }
    a.size--;
    return true;
}

void InputList(SeqList &a, int &n){
    int k; cin>>k;
    Init(a);
    for(int i = 0; i < k; i++){
        int x;
        cin>>x;
        insertAt(a,a.size,x);
    }
    cin>>n;
    n--;
}

void Output(SeqList a){
    for(int i = 0; i < a.size; i++){
        cout<<a.elems[i]<<" ";
    }
}

bool splitSeqList(SeqList &L, SeqList &even, SeqList &odd){
    if(isEmpty(L)){
        return false;
    }
    Init(even);
    Init(odd);
    for(int i = 0; i < L.size; i++){
        if(L.elems[i] % 2 == 0){
            insertAt(even,even.size,L.elems[i]);
            even.size++;
        } else {
            insertAt(odd,odd.size,L.elems[i]);
            odd.size++;
        }
    }
    return true;
}

bool DelZero(SeqList &L){
    if(isEmpty(L) || isFull(L)){
        return false;
    }

    for(int i = 0; i < L.size; i++){
        if(L.elems[i] == 0){
            DelAt(L,i);
        }
    }
    return true;
}
int main(){
    int k;
    SeqList L,even,odd;
    cout<<"Khoi tạo thanh cong!"<<endl;
    InputList(L,k);
    Output(L);
    cout<<"Nhap vao thanh cong!"<<endl;
    DelAt(L,k);
    Output(L);
    cout<<"Xoa thanh cong!"<<endl;
    splitSeqList(L,even,odd);
    DelZero(even);
    DelZero(odd);
    cout<<"Sau khi tach!"<<endl;
    Output(even);
    cout<<endl;
    Output(odd);
    system("pause");
}
