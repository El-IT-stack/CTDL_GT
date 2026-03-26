#include<iostream>

using namespace std;

const int MAX = 100;

struct Stack{
    int elems[MAX];
    int top;
};

void Init(Stack &S){
    S.top = -1;
}

bool isEmpty(Stack S){
    return S.top == -1;
}

bool isFull(Stack S){
    return S.top == MAX;
}

void Push(Stack &S, int x){
    if(!isFull(S)){
        S.top++;
        S.elems[S.top] = x;
    };
    return;
}

int Pop(Stack &S){
    if(!isEmpty(S)){
        int x = S.elems[S.top];
        S.top--;
        return x;
    };
    return -1;
}

void DecToBin(Stack &S, int x){
    while(x != 0){
        int du = x % 2;
        Push(S,du);
        x /= 2;
    }
}

void insertMiddle(Stack &S,int k, int x){
    if(isEmpty(S)){
        return -1;
    }
    for(int i = S.top; i > k; i--){
        S.elems[i+1] = S.elems[i];   
    }
    S.elems[k] = x;
    S.top++;
}

void input(Stack &S){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>n;
        Push(S,x);
    }
}

void DelK(Stack &S, int k){
    if(k < 0 || k > top){
        return;
    }
    for(int i = k; i < S.top; i++){
        S.elems[i] = S.elems[i+1];
    }
    S.top--;
}

void push_Pop(Stack &S){
    insertMiddle(S,0);
}

void DelPop(Stack &S){
    DelK(S,0);
}

void DectoBin(Stack S){
 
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