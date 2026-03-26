#include<iostream>

using namespace std;

//define
const int MAX = 100000;
typedef struct Node* node;

//create queue for SeqList
struct QueueSeq{
    int front, rear;
    int data[MAX];
    int size;
};

//Init QueueSeq
void Init(QueueSeq &Q){
    Q.front = 0;
    Q.rear = -1;
    Q.size = 0;
}

//Check empty QueueSeq
bool isEmpty(QueueSeq Q){
    return Q.size == 0;
}

//Check full QueueSeq
bool isFull(QueueSeq Q){
    return Q.size == MAX;
}

//Delete queueSeq
int delQueue(QueueSeq &Q){
    if(isEmpty(Q)){
        return -2;
    }
    int x = Q.data[Q.front];
    if(Q.size == 1){
        Init(Q);
    } else {
        Q.front = (Q.front + 1) % MAX;
        Q.size--;
    }
    return x;
}

//insert for QueueSeq
void insertQueue(QueueSeq &Q, int x){
    if(isFull(Q)){
        return;
    }
    Q.rear = (Q.rear + 1) % MAX;
    Q.data[Q.rear] = x;
    Q.size++;
}

//input for queueSeq
void input(QueueSeq &Q){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertQueue(Q,x);
    }
}

//display queueSeq
void display(QueueSeq Q){
    if(isEmpty(Q)){
        cout<<"Hang doi rong!"<<endl;
    }
    for(int i = Q.front; i <= Q.rear; i++){
        cout<<Q.data[i]<<" ";
    }
    cout<<endl;
}

//function sum queue
int Sum(QueueSeq Q){
    if(isEmpty(Q)){
        return 0;
    }
    int sum = 0;
    for(int i = Q.front; i <= Q.rear; i++){
        sum += Q.data[i];
    }
    return sum;
}

//find max data queue
int findMax(QueueSeq Q){
    if(isEmpty(Q)){
        return 0;
    }
    int Max = 0;
    for(int i = Q.front; i <= Q.rear; i++){
        if(Q.data[i] > Max){
            Max = Q.data[i];
        }
    }
    return Max;
}

int main(){
    //test for queueSeq
    QueueSeq Q; Init(Q);
    input(Q);
    display(Q);
    delQueue(Q);
    cout<<"Sau khi xoa: ";
    display(Q);
    cout<<"Sau khi chen: ";
    insertQueue(Q,10);
    display(Q);
    cout<<"Gia tri dau tien: "<<Q.data[Q.front]<<endl;
    cout<<"Tong hang doi: "<<Sum(Q)<<endl;
    cout<<"Gia tri lon nhat: "<<findMax(Q)<<endl;
    system("pause");
    return 0;
}