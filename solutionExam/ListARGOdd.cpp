#include<iostream>

using namespace std;

struct Node{
    int data;
    Node* next;
};
typedef Node* List;

List MakeNode(int x){
    List L = new Node();
    L->data = x;
    L->next = NULL;
    return L;
}

bool isEmpty(List L){
    return L == NULL;
}

void insertLast(List &L, int x){
    List temp = MakeNode(x);
    if(isEmpty(L)){
        L = temp;
    }
    else{
        List temp1 = L;
        while(temp1->next !=NULL){
            temp1 = temp1->next;
        }
        temp1->next = temp;
    }
}

void Input(List &L, int &k){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertLast(L,x);
    }
    cin>>k;
}

void Output(List L){
    while(L != NULL){
        cout<<L->data<<" ";
        L = L->next;
    }
    cout<<endl;
}

float AverageOdd(List L){
    if(isEmpty(L)){
        return 0;
    }
    int count = 0;
    int avg = 0;
    while(L != NULL){
        if(L->data % 2 != 0){
            avg += L->data;
            count++;
            
        }
        L = L->next; 
    }
    return avg / count;
}

int main(){
    List L = NULL;
    int x;
    Input(L,x);
    cout<<"Gia tri: ";
    Output(L);
    insertLast(L,x);
    Output(L);
    cout<<AverageOdd(L);
    system("pause");
}