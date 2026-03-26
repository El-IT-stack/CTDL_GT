#include<iostream>

using namespace std;

struct Node{
    int data;
    Node* next;
};

struct Stack{
    Node* top;
};

typedef Node* node;

node makeNode(int x){
    node temp = new Node();
    temp->data = x;
    temp->next = NULL;
    return temp;
}

bool isEmpty(Stack S){
    return S.top == NULL;
}

void Init(Stack &S){
    S.top = NULL;
}

void push(Stack &S, int x){
    node temp = makeNode(x);
    temp->next = S.top;
    S.top = temp;
}

int pop(Stack &S){
    if(!isEmpty(S)){
        node temp = S.top;
        int x = temp->data;
        S.top = temp->next;
        delete temp;
        return x;
    }
    return -1;
}

int popBottom(Stack &S){
    if(!isEmpty(S)){
        node temp = S.top;
        while(temp->next != NULL){
            temp = temp->next;
        }
        int x = temp->data;
        temp->next = NULL;
        return x;
    }
    return -1;
}

int length(Stack S){
    if(isEmpty(S)){
        return 0;
    }
    node temp = S.top;
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp->next;
    }
    return count;
}

void pushAny(Stack &S, int k, int x){
    int n = length(S);
    if (k < 1 || k > n + 1) {
        cout << "Vi tri k khong hop le!" << endl;
        return;
    }

    Stack tempStack;
    Init(tempStack);

    for(int i = 1; i < k; i++){
        push(tempStack, pop(S));
    }
    push(S, x);

    while(!isEmpty(tempStack)){
        push(S, pop(tempStack));
    }
}

void input(Stack &S){
    int x; 
    do {
        cin >> x;
        if (x != -1) {
            push(S, x);
        }
    } while (x != -1);
}

void output(Stack S){
    if(isEmpty(S)){
        cout<<"Ngăn xếp trống!";
        return;
    }
    node temp = S.top;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Stack S;
    Init(S);
    input(S);
    output(S);
    cout<<"gia trị ở đáy: "<<popBottom(S)<<endl;
    pushAny(S,3,9);
    output(S);
    system("pause");
    return 0;
}