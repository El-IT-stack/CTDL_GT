#include<iostream>

using namespace std;

struct Node{
    int data;
    Node* next;
};
typedef struct Node* node;

struct Stack{
    node top;
};

bool isEmpty(Stack S){
    return S.top == NULL;
}

void Init(Stack &S){
    S.top = NULL;
}

int lengthStack(Stack S){
    node pos = S.top;
    int count = 0;
    while(pos != NULL){
        count++;
        pos = pos->next;
    }
    return count;
}

node makeNode(int x){
    node temp = new Node();
    temp->data = x;
    temp->next = NULL;
    return temp;
}

void Push(Stack &S, int x){
    node temp = makeNode(x);
    temp->next = S.top;
    S.top = temp;
}

int Pop(Stack &S){
    if(!isEmpty(S)){
        node temp = S.top;
        int x = temp->data;
        S.top = temp->next;
        //tránh gây lãng phí bộ nhớ
        delete temp;
        return x;
    }
    return -1;
}


int main(){
    Stack S;
    Init(S);
    int x;
    do{
        cin>>x;
        if(x != -1){
            Push(S,x);
        }
    }while(x != -1);

    while(!isEmpty(S)){
        cout<<Pop(S)<<" ";
    }
    system("pause");
}