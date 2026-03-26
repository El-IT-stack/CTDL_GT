#include <iostream>
using namespace std;

#define MAX 100

// CÂU 1: Biểu diễn hàng đợi bằng Mảng
struct Queue {
    int arr[MAX];
    int front; // Chỉ số đầu
    int rear;  // Chỉ số cuối
};

// Khởi tạo hàng đợi
void Init(Queue &Q) {
    Q.front = 0;
    Q.rear = -1;
}

bool isEmpty(Queue Q) {
    return Q.front > Q.rear;
}

// CÂU 1: Thêm một phần tử vào hàng đợi (Enqueue)
void enqueue(Queue &Q, int x) {
    if (Q.rear == MAX - 1) {
        cout << "Hang doi day!" << endl;
        return;
    }
    Q.rear++;
    Q.arr[Q.rear] = x;
}

// CÂU 1: Lấy một phần tử ra khỏi hàng đợi (Dequeue)
int dequeue(Queue &Q) {
    if (isEmpty(Q)) return -1;
    int x = Q.arr[Q.front];
    Q.front++; // Dịch đỉnh lên 1 bước (Bỏ qua phần tử cũ)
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
    for (int i = Q.front; i <= Q.rear; i++) {
        cout << Q.arr[i] << " ";
    }
    cout << endl;
}

// CÂU 3 (MÃ 67154): Thêm phần tử x vào vị trí k
void insertAtK(Queue &Q, int k, int x) {
    int n = Q.rear - Q.front + 1; // Số phần tử hiện tại
    if (k < 1 || k > n + 1 || Q.rear == MAX - 1) {
        cout << "Vi tri k khong hop le hoac hang doi da day!" << endl;
        return;
    }
    // Vị trí thực tế trong mảng
    int idx = Q.front + k - 1;
    // Dịch các phần tử sang phải để nhường chỗ
    for (int i = Q.rear; i >= idx; i--) {
        Q.arr[i + 1] = Q.arr[i];
    }
    Q.arr[idx] = x;
    Q.rear++;
}

// CÂU 3 (MÃ 67155): Lấy một phần tử ra khỏi vị trí k
int removeAtK(Queue &Q, int k) {
    int n = Q.rear - Q.front + 1;
    if (k < 1 || k > n) return -1; // k không hợp lệ
    
    int idx = Q.front + k - 1;
    int value = Q.arr[idx];
    
    // Dịch các phần tử bên phải sang trái để lấp chỗ trống
    for (int i = idx; i < Q.rear; i++) {
        Q.arr[i] = Q.arr[i + 1];
    }
    Q.rear--;
    return value;
}

int main() {
    Queue Q;
    Init(Q);
    input(Q);
    output(Q);

    // Test Mã 67154: Thêm vào vị trí k = 2
    cout << "\n--- Them 99 vao vi tri k = 2 ---" << endl;
    insertAtK(Q, 2, 99);
    output(Q);

    // Test Mã 67155: Lấy ra từ vị trí k = 3
    cout << "\n--- Lay phan tu tai vi tri k = 3 ---" << endl;
    int val = removeAtK(Q, 3);
    cout << "Gia tri lay ra: " << val << endl;
    output(Q);

    return 0;
}