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

void Input(List &L){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertLast(L,x);
    }
}

void Output(List L){
    while(L != NULL){
        cout<<L->data<<" ";
        L = L->next;
    }
    cout<<endl;
}

int Size(List L){
    if(isEmpty(L)){
        return 0;
    }
    int count = 0;
    while(L!=NULL){
        count++;
        L=L->next;
    }
    return count;
}

void SplitList(List L, List &L1, List &L2){
    while(L != NULL){
        if(L->data % 2 == 0){
            insertLast(L1,L->data);
        } else {
            insertLast(L2,L->data);
        }
        L = L->next;
    }
}

int main(){
    List L = NULL;
    List L1 = NULL;
    List L2 = NULL;
    Input(L);
    cout<<"Gia tri: ";
    Output(L);
    cout<<"Do dai: "<<Size(L)<<endl;
    SplitList(L,L1,L2);
    Output(L1);
    Output(L2);
    system("pause");
}