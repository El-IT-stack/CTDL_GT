#include<iostream>

using namespace std;

struct Tree{
    int data;
    Tree* left;
    Tree* right;
};

typedef Tree* T;

T makeTree(int x){
    T temp = new Tree();
    temp->data = x;
    temp->left = nullptr;
    temp->right = nullptr;
    return temp;
}

//Cấp phát miền nhớ cho Tree

T getNode(){
    T p; 
    p = new Tree;
    return p;
}

void setNode(T p){
    delete p;
    p = nullptr;
}

bool isEmpty(T p){
    return p == nullptr; 
}

T makeNode(int x){
    T p;
    p = getNode();
    p->data = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

T Search(T p, int x){
    if(isEmpty(p)) return nullptr;

    if(p->data == x) return p;

    T temp = Search(p->left,x);
    if(temp == nullptr){
        temp = Search(p->right,x);
    }
    return temp;
}

T makeRoot(T p, int x){
    if(isEmpty(p)){
        p = makeNode(x);
    } else {
        cout<<"khong"<<endl;
    }
    return p;
}

void addLeft(T p, int x, int y){
    T temp1 = Search(p,x);
    if(isEmpty(temp1)){
        return;
    }

    if(!isEmpty(temp1->left)){
        return;
    }

    T temp = makeNode(y);
    temp1->left = temp;
}

void addRight(T p, int x, int y){
    T temp1 = Search(p,x);
    if(isEmpty(temp1)) return;
    if(!isEmpty(temp1->right)) return;
    T temp = makeNode(y);
    temp1->right = temp;
}

void removeLeft(T p, int x){
    T temp = Search(p,x);

    if(isEmpty(temp)) return;

    if(isEmpty(temp->left)) return;
    if(!isEmpty(temp->left->left) || !isEmpty(temp->left->right)) return;
    T temp1 = p->left;
    temp->left = nullptr;
    setNode(temp1);
}

void removeRight(T p, int x){
    T temp = Search(p,x);

    if(isEmpty(temp)) return;

    if(isEmpty(temp->left)) return;
    if(!isEmpty(temp->right->left) || !isEmpty(temp->right->right)) return;
    T temp1 = p->left;
    temp->right = nullptr;
    setNode(temp1);
}

void pre_Order(T p){
    if(isEmpty(p)) return;

    cout<<p->data<<" ";
    pre_Order(p->left);
    pre_Order(p->right);
}

int Size(T p){
    if(isEmpty(p)) return 0;
    return Size(p->left) + Size(p->right); 
}



int main(){
    T tree = nullptr;
    int choose,x,y;
    do{
        cout<<endl<<"________Chương trình quản lý cây nhị phân________"<<endl;
        cout<<endl<<"1. Tạo nút gốc (makeRoot)"<<endl;
        cout<<endl<<"2. Thêm nút con trái"<<endl;
        cout<<endl<<"3. Thêm nút con phải"<<endl;
        cout<<endl<<"4. Xoá nút lá bên trái"<<endl;
        cout<<endl<<"5. Xoá nút lá bên phải"<<endl;
        cout<<endl<<"6. Tìm kiếm một nút"<<endl;
        cout<<endl<<"7. Duyệt cây theo thứ tự trước"<<endl;
        cout<<endl<<"8. Thoát"<<endl;
        
        cin>>choose;
        switch(choose){
            case 1:
                cout<<"Nhập giá trị cho nút gốc: ";
                cin>>x; tree = makeRoot(tree,x);
                break;
            case 2:
                cout<<"Nhập giá trị nút cha: "; cin>>x;
                cout<<"Nhập gái trị nút con trai mới: "; cin>>y;
                addLeft(tree,x,y);
                break;
            case 3:
                cout<<"Nhập giá trị nút cha: "; cin>>x;
                cout<<"Nhập gái trị nút con trai mới: "; cin>>y;
                addRight(tree,x,y);
                break;
            case 4:
                cout<<"Nhập vào giá trị nút cha để xoá nút con: ";cin>>x;
                removeLeft(tree,x);
                break;
            case 5: 
                cout<<"Nhập giá trị nút cha để xoá con phải: ";cin>>x;
                removeRight(tree,x);
                break;
            case 6: 
                cout<<"Nhập giá trị cần tìm: ";cin>>x;
                if(Search(tree,x) != nullptr){
                    cout<<"Tìm thấy: "<<x<<endl;
                } else {
                    cout<<"Không tìm thấy: "<<x<<endl;
                }
                break;
            case 7:
                cout<<"Duyệt trước: ";
                pre_Order(tree);
                cout<<endl;
                break;
            case 8:
                cout<<"Thoát chương trình...";
                break;
            default: cout<<"Nhập không hợp lệ! Nhập lại..."<<endl;
            }
    } while(choose != 8);
    return 0;
}