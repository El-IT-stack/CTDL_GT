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

//create Node
struct Node{
    int data;
    Node* next;
};

//create queue for LinkList
struct QueueNode{
    node front, rear;
};

//Init for QueueNode
void Init(QueueNode &Q){
    Q.front = NULL;
    Q.rear = NULL;
}

//function makeNode
node makeNode(int x){
    node temp = new Node();
    temp->data = x;
    temp->next = NULL;
    return temp;
}

//Check Null for QueueNode
bool isNull(QueueNode Q){
    return Q.front == NULL && Q.rear == NULL;
}

//function check lengthen of queueNode
int lengQueueNode(QueueNode Q){
    if(isNull(Q)){
        return 0;
    }
    node temp = Q.front;
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp->next;
    }
    return count;
}

//insert of queueNode
void insertQueue(QueueNode &Q, int x){
    node temp = makeNode(x);
    if(isNull(Q)){
        Q.front = temp;
        Q.rear = temp;
    } else {
        Q.rear->next = temp;
        Q.rear = temp;
    }
}

//delete of queueNode
node delQueue(QueueNode &Q){
    if(isNull(Q)){
        return NULL;
    }
    node temp = Q.front;
    Q.front = Q.front->next;
    if(Q.front == NULL){
        Q.rear = NULL;
    }
    return temp;
}

//input of queueNode
void input(QueueNode &Q){
    int n; cin>>n;
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        insertQueue(Q,x);
    }
}

void display(QueueNode &Q){
    if(isNull(Q)){
        cout<<"Null"<<endl;
    }
    node temp = Q.front;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}



int main(){
    //test for queueSeq
    QueueSeq Q; Init(Q);
    input(Q);
    display(Q);
    delQueue(Q);
    display(Q);
    insertQueue(Q,10);
    display(Q);

    //test for queueNode
    QueueNode QN; Init(QN);
    input(QN);
    display(QN);
    system("pause");
    return 0;
}