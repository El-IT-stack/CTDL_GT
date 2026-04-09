#include<iostream>

using namespace std;

struct Tree{
    int key;
    int data;
    Tree* left;
    Tree* right;
};

typedef Tree* cay;

bool Search(cay T, int x){
    cay p = T;
    while(p != nullptr){
        if(p->key == x){
            return true;
        }
        else if(p->key > x){
            p = p->left;
        } else {
            p = p->right;
        }
    }
    return false;
}

void insert(cay &T, int x, int y){
    if(T == nullptr){
        T = new Tree();
        T->key = x;
        T->data = y;
        T->left = nullptr;
        T->right = nullptr;
    }else if(x < T->key){
        insert(T->left,x,y);
    }else if(x > T->key){
        insert(T->right,x,y);
    }
}

int findMax(cay t) {
    if (t == nullptr) return -1;
    cay p = t;
    while (p->right != nullptr) {
        p = p->right;
    }
    return p->data;
}

void post_Order(cay T){
    if(T == nullptr) return;
    post_Order(T->left);
    post_Order(T->right);  
    cout<<T->data<<" ";
}

void inputTree(cay &t) {
    int x, y;
    while (true) {
        cout<<"Xin mời bạn nhập khoá: ";
        cin >> x;
        cout<<"Xin mời bạn nhập giá trị đi kèm "<<x<<" : ";
        cin >> y;
        cout<<"Nhập y là số chẵn để dừng!"<<endl<<endl;
        if (y % 2 == 0) {
            return;
        }
        insert(t, x, y);
    }
}

int main() {
    cay tree = nullptr;
    inputTree(tree);
    post_Order(tree);
    cout<<endl;
    cout<<"Nhập vào khoá và dữ liệu đi kèm: ";
    int x,y;
    cin>>x>>y;
    insert(tree, x, y);
    post_Order(tree);
    cout<<endl;
    cout<<"Giá trị lớn nhất trên cây nhị phân là: "<<findMax(tree)<<endl;
    system("pause");
    return 0;
}
