#include<iostream>

using namespace std;

//cấu trúc của một cây - phần đầu của câu một
struct Tree{
    int data;
    Tree* left;
    Tree* right;
};

//định nghĩa
typedef struct Tree* tree;

//hàm tạo 1 node - phần sau của câu một
tree makeTree(int x){
    tree temp = new Tree();
    temp->data = x;
    temp->left = nullptr;
    temp->right = nullptr;
    return temp;
}

//hàm tìm kiếm con trái và con phải của một node cây nhị phân
int findLeft_Right(tree cay, int findNode, int &leftData, int &rightData){
    if(cay == nullptr) return 0;

    if(cay->data == findNode){
        if(cay->left != nullptr){
            leftData = cay->left->data;
        } else {
            leftData = -1;
        } 
        if(cay->right != nullptr){
            rightData = cay->right->data;
        } else {
            rightData = -1;
        }
        return 1;
    } 
    if(findLeft_Right(cay->left,findNode,leftData,rightData) == 1) return 1;
    if(findLeft_Right(cay->right,findNode,leftData,rightData) == 1) return 1;
    return 0;
}

//hàm đếm lá của cây
void countLeaf(tree cay, int &cnt){
    if(cay == nullptr) return;
    if(cay->left == nullptr && cay->right == nullptr) {
        cnt++;
    }
    countLeaf(cay->left,cnt);
    countLeaf(cay->right,cnt);
}

void in_Order(tree cay){
    if(cay == nullptr) return;
    in_Order(cay->left);
    cout<<cay->data<<" ";
    in_Order(cay->right);
}

// Thêm tham số parentNode và viTri để in thông báo rõ ràng hơn
void input(tree &cay, int parentNode = -1, const char* viTri = "GOC"){
    int n; 
    
    // In ra câu hướng dẫn để người dùng biết đang nhập cho vị trí nào
    if(parentNode == -1){
        cout << "Nhap node GOC (nhap so am de ngung): ";
    } else {
        cout << "Nhap con " << viTri << " cua node [" << parentNode << "] (nhap so am de ngung): ";
    }
    
    cin >> n;
    
    // Điều kiện dừng: nhập số âm
    if(n < 0){
        cay = nullptr;
        return;
    }
    
    cay = makeTree(n);
    
    // Truyền chính giá trị n xuống để làm parentNode cho các node con
    input(cay->left, n, "TRAI");
    input(cay->right, n, "PHAI");
}

int main(){
    tree root = nullptr;
    int leftData, rightData,cnt = 0;
    input(root);
    cout<<endl;
    in_Order(root);
    cout<<endl;
    int node = 5;
    if(findLeft_Right(root,node,leftData,rightData) == 1){
    cout<<"Gia tri trai phai cua "<<node<<" la: "<<leftData<<" và "<<rightData<<endl;
    } else cout<<"Khong tim thay!";
    countLeaf(root,cnt);
    cout<<"Kich thuoc cua cay: "<<cnt<<endl;
    system("pause");
    return 0;
}