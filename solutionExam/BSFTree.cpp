#include <iostream>
#include <queue>
#include <cctype>
using namespace std;

struct Node {
    char data;
    Node *left, *right;
};

Node* createNode(char x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void insertNode(Node* &root, char x) {
    if (root == NULL) root = createNode(x);
    else if (x < root->data) {
        insertNode(root->left, x);
    }
    else insertNode(root->right, x);
}

// Câu 2: Duyệt theo mức (Sử dụng Queue)
void levelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
}

void inputTree(Node* &root) {
    char x;
    cout << "Nhap cac ky tu (Nhap mot CHU SO de dung): " << endl;
    while (true) {
        cin >> x;
        if (isdigit(x)) break;
        insertNode(root, x);
    }
}

// Câu 3: Kiểm tra node lá và Tìm node x
bool isLeaf(Node* node) {
    return (node != NULL && node->left == NULL && node->right == NULL);
}

Node* findNode(Node* root, char x) {
    if (root == NULL || root->data == x) return root;
    Node* p = findNode(root->left, x);
    if (p) return p;
    return findNode(root->right, x);
}

int main() {
    Node* T = NULL;
    inputTree(T);

    cout << "\nHien thi theo muc (Level order): ";
    levelOrder(T);
    cout << endl;

    char x;
    cout << "\nNhap ky tu can tim: "; cin >> x;
    Node* p = findNode(T, x);
    if (p) {
        cout << "Tim thay node " << x;
        if (isLeaf(p)) cout << " (Day la node la)";
    } else cout << "Khong tim thay!";
    system("pause");
    return 0;
}