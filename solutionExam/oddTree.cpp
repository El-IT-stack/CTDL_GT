#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

Node* createNode(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void insertNode(Node* &root, int x) {
    if (root == NULL) root = createNode(x);
    else if (x < root->data) insertNode(root->left, x);
    else insertNode(root->right, x);
}

// Câu 2: Nhập số lẻ, dừng khi nhập số chẵn. Duyệt giữa.
void inputTree(Node* &root) {
    int x;
    cout << "Nhap cac so nguyen LE (Nhap SO CHAN de dung): " << endl;
    while (true) {
        cin >> x;
        if (x % 2 == 0) break;
        insertNode(root, x);
    }
}

void inOrder(Node* root) {
    if (root) {
        inOrder(root->left);
        cout << root->data << " ";
        inOrder(root->right);
    }
}

// Câu 3: Đếm số node lá và Tìm node x
int countLeaf(Node* root) {
    if (!root) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeaf(root->left) + countLeaf(root->right);
}

Node* findNode(Node* root, int x) {
    if (root == NULL || root->data == x) return root;
    Node* p = findNode(root->left, x);
    if (p) return p;
    return findNode(root->right, x);
}

int main() {
    Node* T = NULL;
    inputTree(T);

    cout << "\nHien thi theo thu tu giua (In-order): ";
    inOrder(T);
    cout << endl;

    cout << "\nSo luong Node la tren cay: " << countLeaf(T);

    int x;
    cout << "\n\nNhap so nguyen can tim: "; cin >> x;
    if (findNode(T, x)) cout << "Tim thay node " << x << " trong cay.";
    else cout << "Khong tim thay!";
    
    return 0;
}