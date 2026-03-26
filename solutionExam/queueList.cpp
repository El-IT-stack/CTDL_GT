#include <iostream>
using namespace std;

// CÂU 1: Biểu diễn hàng đợi bằng Con trỏ
struct Node {
    int data;
    Node* next;
};

struct Queue {
    Node* front;
    Node* rear;
};

void Init(Queue &Q) {
    Q.front = NULL;
    Q.rear = NULL;
}

bool isEmpty(Queue Q) {
    return Q.front == NULL;
}

// CÂU 1: Thêm phần tử vào hàng đợi (Thêm vào cuối - rear)
void enqueue(Queue &Q, int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;

    if (isEmpty(Q)) {
        Q.front = Q.rear = temp;
    } else {
        Q.rear->next = temp;
        Q.rear = temp;
    }
}

// CÂU 1: Lấy phần tử ra khỏi hàng đợi (Lấy từ đầu - front)
int dequeue(Queue &Q) {
    if (isEmpty(Q)) return -1;
    
    Node* temp = Q.front;
    int x = temp->data;
    
    Q.front = Q.front->next;
    // Nếu lấy xong mà hàng đợi rỗng, phải cập nhật luôn rear
    if (Q.front == NULL) {
        Q.rear = NULL;
    }
    
    delete temp;
    return x;
}

// CÂU 2: Nhập dữ liệu
void input(Queue &Q) {
    int x;
    cout << "Nhap cac gia tri cho hang doi (-1 de dung): ";
    while (cin >> x && x != -1) {
        enqueue(Q, x);
    }
}

// CÂU 2: Hiển thị dữ liệu
void output(Queue Q) {
    if (isEmpty(Q)) {
        cout << "Hang doi trong!" << endl;
        return;
    }
    cout << "Hang doi (Front -> Rear): ";
    Node* temp = Q.front;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// CÂU 3: Thêm một phần tử vào vị trí k bất kỳ
void insertAtK(Queue &Q, int k, int x) {
    if (k < 1) return;

    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = NULL;

    // Trường hợp chèn vào đầu (k = 1)
    if (k == 1) {
        newNode->next = Q.front;
        Q.front = newNode;
        if (Q.rear == NULL) Q.rear = newNode; // Nếu Q đang rỗng
        return;
    }

    // Duyệt tìm vị trí k - 1 (vị trí ngay trước chỗ cần chèn)
    Node* temp = Q.front;
    for (int i = 1; i < k - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Vi tri k vuot qua chieu dai hang doi!" << endl;
        delete newNode;
        return;
    }

    // Chèn node mới vào sau temp
    newNode->next = temp->next;
    temp->next = newNode;

    // Nếu chèn vào vị trí cuối cùng, phải cập nhật lại Q.rear
    if (newNode->next == NULL) {
        Q.rear = newNode;
    }
}

int main() {
    Queue Q;
    Init(Q);
    input(Q);
    output(Q);

    int k, x;
    cout << "Nhap vi tri k can chen: "; cin >> k;
    cout << "Nhap gia tri can chen: "; cin >> x;

    insertAtK(Q, k, x);
    cout << "Hang doi sau khi chen: ";
    output(Q);

    return 0;
}