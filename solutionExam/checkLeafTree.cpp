#include <iostream>
#include <algorithm>

using namespace std;

// ==========================================
// CÂU 1: ĐỊNH NGHĨA CẤU TRÚC VÀ HÀM TẠO NODE
// ==========================================
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Hàm tạo 1 Node mới
Node* createNode(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// ==========================================
// CÂU 2: NHẬP DỮ LIỆU VÀ HIỂN THỊ
// ==========================================

// Hàm phụ để chèn Node vào cây (theo quy tắc cây tìm kiếm)
void insertNode(Node* &root, int x) {
    if (root == NULL) {
        root = createNode(x);
    } else {
        if (x < root->data) insertNode(root->left, x);
        else insertNode(root->right, x);
    }
}

// Viết hàm nhập dữ liệu cho cây nhị phân chứa các số nguyên chẵn
// Dừng lại khi nhập vào số nguyên lẻ
void inputTree(Node* &root) {
    int x;
    cout << "--- Bat dau nhap du lieu ---" << endl;
    while (true) {
        cout << "Nhap mot so nguyen chan (Nhap so le de ket thuc): ";
        cin >> x;
        if (x % 2 != 0) {
            cout << "=> Da nhan so le. Dung nhap du lieu." << endl;
            break;
        }
        insertNode(root, x);
    }
}

// Viết hàm hiển thị dữ liệu theo thứ tự sau (Post-order: Left -> Right -> Root)
void displayPostOrder(Node* root) {
    if (root != NULL) {
        displayPostOrder(root->left);   // Duyệt nhánh trái
        displayPostOrder(root->right);  // Duyệt nhánh phải
        cout << root->data << " ";      // In giá trị tại node gốc
    }
}

// ==========================================
// CÂU 3: KIỂM TRA NODE LÁ VÀ TÌM MAX CHẴN
// ==========================================

// Viết hàm kiểm tra 1 node có phải node lá hay không
bool isLeaf(Node* node) {
    if (node == NULL) return false;
    return (node->left == NULL && node->right == NULL);
}

// Viết hàm tìm giá trị chẵn lớn nhất trên cây nhị phân
// Vì cây chỉ chứa số chẵn, ta tìm giá trị lớn nhất thông thường
int findMaxEven(Node* root) {
    if (root == NULL) return -1e9; // Trả về số rất nhỏ nếu cây rỗng

    int maxVal = root->data;
    if (root->left != NULL) maxVal = max(maxVal, findMaxEven(root->left));
    if (root->right != NULL) maxVal = max(maxVal, findMaxEven(root->right));
    
    return maxVal;
}

// ==========================================
// CHƯƠNG TRÌNH CHÍNH (MAIN)
// ==========================================
int main() {
    Node* T = NULL; // Khởi tạo cây rỗng

    // Thực thi Câu 2
    inputTree(T);
    
    cout << "\nDu lieu cay hien thi theo thu tu sau (Post-order): ";
    displayPostOrder(T);
    cout << endl;

    // Thực thi Câu 3
    if (T != NULL) {
        cout << "\nKiem tra goc (Root): " << (isLeaf(T) ? "La Node la" : "Khong phai Node la") << endl;
        
        int maxEven = findMaxEven(T);
        if (maxEven != -1e9) {
            cout << "Gia tri chan lon nhat tren cay la: " << maxEven << endl;
        }
    } else {
        cout << "\nCay rong, khong co du lieu." << endl;
    }

    return 0;
}