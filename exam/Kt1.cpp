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

bool isFull(SeqList L){
    return L.size == MAX; 
}

bool isEmpty(SeqList L){
    return L.size == 0;
}

int findX(SeqList L, int x){
    int index = -1;
    if(!isEmpty(L)){
        for(int i = 0; i < L.size; i++){
            if(L.elems[i] == x){
                index = i;
            }
        }
    }
    return index;
}

float Average(SeqList L){
    float avg = 0;
    float count = 0;
    for(int i = 0; i < L.size; i++){
        if(L.elems[i] < 0){
            avg += (float) L.elems[i];
            count++;
        }
    }
    if(avg == 0){
        return 0;
    }
    return avg / count;
}

bool insertAt(SeqList &L, int k, int x){
    if(isFull(L) || k < 0 || k > L.size){
        return false;
    }

    for(int i = L.size; i > k;i--){
        L.elems[i] = L.elems[i-1];
    }
    L.elems[k] = x;
    L.size++;
    return true;
}

void Input(SeqList &L, int &x){
    int n; 
    cout<<"Hay nhap vao n=";
    cin>>n;
    cout<<"\nHay nhap vao danh sach: ";
    for(int i = 0; i < n; i++){
        int k; cin>>k;
        insertAt(L,L.size,k);
    }
    cout<<"\nHay nhap vao so can tim vi tri cuoi cung: ";
    cin>>x;
}

void Output(SeqList L){
   if(isEmpty(L)){
        cout<<"Danh sach rong!";
   }
   for(int i = 0; i < L.size; i++){
        cout<<L.elems[i]<<" ";
   }
   cout<<endl;
}

int main(){
    SeqList L;
    Init(L);
    cout<<"Khoi tao danh sach thanh cong!"<<endl;
    int x;
    Input(L,x);
    cout<<"Danh sach vua nhap vao: ";
    Output(L);
    if(findX(L,x) != -1){
        cout<<"Vi tri cuoi cung cua "<<x<<" la "<<findX(L,x)<<endl;
    } else {
        cout<<"Khong xuat hien "<<x<<" trong danh sach!"<<endl;
    }

    if(Average(L)!=0){
        cout<<"Trung binh cong cua cac so nguyen am la: "<<Average(L)<<endl;
    } else {
        cout<<"Khong co so nguyen am trong danh sach"<<endl;
    }
    system("pause");
}