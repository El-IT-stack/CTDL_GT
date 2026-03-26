#include<iostream>
#include<vector>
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

void insertIndex(List &L, int k, int x){
    int n = Size(L);
    if(k < 0  || k > n+1 ){
        return;
    }
    if(k == 1){
        List temp = MakeNode(x);
        if(isEmpty(L)){
            L = temp;
        } else {
            temp->next = L;
            L = temp;
        }
        return;
    } else if(k == n+1){
        List temp = MakeNode(x);
        if(isEmpty(L)){
            L = temp;
        }
        List temp1 = L;
        while(temp1->next != NULL){
            temp1 = temp1->next;
        }
        temp1->next = temp;
        return;
    }
    List temp = MakeNode(x);
    List temp1 = L;
    for(int i = 1; i < k-1; i++){
        temp1 = temp1->next;
    }
    temp->next=temp1->next;
    temp1->next = temp;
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

void findAll(List L, int x){
    if(isEmpty(L)){
        return;
    }
    vector<int> arr;
    int index = 0;
    while(L->next != NULL){
        index++;
        if(L->data == x){
            arr.push_back(index);
        }
        L = L->next;
    }

    for(int i = 0; i < arr.size(); i++){
        cout<<arr[i]<<" ";
    }
}

void Input(List &L, int &k, int &in){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertLast(L,x);
    }
    cin>>k;
    cin>>in;
}

void Output(List L){
    while(L != NULL){
        cout<<L->data<<" ";
        L = L->next;
    }
    cout<<endl;
}

int main(){
    List L = NULL;
    int in,k,x;
    Input(L,k,in);
    cout<<"Gia tri: ";
    Output(L);
    insertIndex(L,k,in);
    cout<<"Sau khi chen: ";
    Output(L);
    cout<<"Nhap vao gia tri can tim: ";
    cin>>x;
    findAll(L,x);
    system("pause");
}