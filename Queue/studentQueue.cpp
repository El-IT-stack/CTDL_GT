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
    cout<<"Nhap so sinh vien: ";
    int n; cin>>n;
    cout<<endl;
    cout<<"Nhap vao ma sinh vien: ";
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

int main(){
    //test for queueSeq
    QueueSeq Q; Init(Q);
    int n;
    do{
        cout<<"1. Them ma so sinh vien: "<<endl;
        cout<<"2. Goi sinh vien nop bai: "<<endl;
        cout<<"3. Hien thi so sinh vien dang doi: "<<endl;
        cout<<"4. Thoat "<<endl;
        cin>>n;
        switch(n){
            case 1: {
                input(Q);
                break;
            }
            case 2: {
                cout<<"Goi: "<<Q.data[Q.front]<<endl;
                delQueue(Q);
                break;
            }
            case 3: {
                cout<<"So sinh vien con lai trong hang doi: ";
                display(Q);
                break;
            }
        }
    }while(n != 4);
    system("pause");
    return 0;
}