#include<iostream>

using namespace std;

const int MAX = 10000;

struct StackSeq{
    int elems[MAX];
    int top;
}

void InitStackSeq(StackSeq &S){
    S.top = -1;
}

bool isEmpty(StackSeq S){
    return S.top == -1;
}

void PushSeq(StackSeq &S){
    if(!isEmpty(S)){
        S.top++;
        S.elems[S.top] = x;
    }
    return;
}

int Pop(StackSeq &S){
    if(isEmpty(S)){
        return -1;
    }
    int x = S.elems[S.top];
    S.top--;
    return x;
}

stuct Node{
    int data;
    Node* next;
}

typedef struct Node* node;
struct Stack{
    node top;
}

void InitStackNode(Stack &S){
    S.top = NULL;
}

bool isNull(Stack S){
    return S == NULL;
}

node makeNode(int x){
    node temp = new Node();
    temp->data = x;
    temp->next = NULL;
    return temp;
}

void PushNode(Stack &S, int x){
    node tmp = makeNode(x);
    tmp->next = S.top;
    S.top = tmp;
}

int PopNode(Stack &S){
    if(!isEmpty(S)){
        node tmp = S.top;
        int x = tmp->data;
        S.top = tmp->next;
        delete tmp;
        return x;
    }
    return -1;
}

int main(){

}