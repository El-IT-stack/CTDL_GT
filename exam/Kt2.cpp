//Khai báo thư viện
#include<iostream>

//Sử dụng tính năng
using namespace std;

//Khai báo hằng
const int MAX = 10000;

//Khai báo ngăn xếp
struct Stack{
    int data[MAX];
    int top;
};

//Khởi tạo ngăn xếp
void Init(Stack &S){
    S.top = -1;
}

//Kiểm tra ngăn xếp rỗng
bool isEmpty(Stack S){
    return S.top == -1;
}

//Kiểm tra ngăn xếp đầy
bool isFull(Stack S){
    return S.top == MAX;
}


//Thêm phần tử vào ngăn xếp
void Push(Stack &S, int x){
    if(!isFull(S)){
        S.top++;
        S.data[S.top] = x;
    };
    return;
}

//Lấy một phần tử ra khỏi ngăn xếp
int Pop(Stack &S){
    if(isEmpty(S)) return -1;
    int x = S.data[S.top];
    S.top--;
    return x;
}

//Hàm nhập dữ liệu vào ngăn xếp
void input(Stack &S){
    int n;
    do{
        cout<<"Nhập vào số lượng phần tử có trong ngăn xếp: ";
        cin>>n;
    }while(n > MAX || n < 0);
    cout<<"Nhập vào phần tử có trong danh sách: ";
    for(int i = 0; i < n; i++){
        int x; cin>>x;
        Push(S,x);
    }
}

//Hàm hiển thị phần tử có trong ngăn xếp
void output(Stack S){
    if(isEmpty(S)) {
        cout<<"Ngăn xếp rỗng!"<<endl;
        return;
    }
    cout<<"Các giá trị có trong ngăn xếp: ";
    for(int i = S.top; i >= 0; i--){
        cout<<S.data[i]<<" ";
    }
    cout<<endl;
}

//Hàm thêm phần tử vào đáy ngăn xếp
void PushBack(Stack &S, int x){
    //Khai báo mảng để chứa phần tử trong ngăn xếp
    int arr[S.top];
    int index = 0;
    int s = S.top;
    //Lấy phần tử ra khỏi ngăn xếp
    for(int i = s; i >= 0; i--){
        arr[index] = Pop(S);
        index++;
    }
    //Thêm phần tử vào đáy ngăn xếp
    Push(S,x);
    //Thêm các phần tử trong mảng vào ngăn x
    for(int i = index - 1; i >= 0; i-- ){
        Push(S,arr[i]);
    }
}

int main(){
    Stack S;
    Init(S);
    input(S);
    output(S);
    cout<<"Nhập vào phần tử cần thêm vào đáy: ";
    int k; cin>>k;
    PushBack(S,k);
    cout<<"Sau khi thêm vào đáy!"<<endl;
    output(S);
    system("pause");
    return 0;
}