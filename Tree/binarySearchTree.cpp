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
    }else{
        cout<<"Lỗi..."<<endl;
    }
}

void Del(cay &T, int x){
    if(T == nullptr) return;

    if(x < T->key){
        Del(T->left, x);
    }
    else if( x > T->key){
        Del(T->right,x);
    }else{
        cay p = T;
        if(T->left == nullptr){
            T = T->right;
            delete p;
        } else if(T->right == nullptr){
            T = T->left;
            delete p;
        }else{
            cay temp = T->right;
            while(temp->left != nullptr){
                temp = temp->left;
            }
            T->key = temp->key;
            T->data = temp->data;
            Del(T->right,temp->key);
        }
    }
}

void in_Order(cay T){
    if(T == nullptr) return;

    in_Order(T->left);
    cout<<T->data<<" ";
    in_Order(T->right);
}

int main(){
    cay mytree = nullptr;
    int choose,x,y;
    do{
        cout<<endl<<"________Chương trình quản lý cây nhị phân________"<<endl;
        cout<<endl<<"1. Tạo nút mới "<<endl;
        cout<<endl<<"2. Tìm kiếm nút mới"<<endl;
        cout<<endl<<"3. Xoá nút theo khoá"<<endl;
        cout<<endl<<"4. Duyệt"<<endl;
        cout<<endl<<"0. Thoát"<<endl;
        
        cin>>choose;
        switch(choose){
            case 1:
                cout<<"Nhập khoá: ";cin>>x;
                cout<<"Nhập giá trị đi kèm: ";
                cin>>y; insert(mytree,x,y);
                break;
            case 2:
                cout<<"Nhập khoá: "; cin>>x;
                if(Search(mytree,x)){
                    cout<<"Tìm thấy "<<x<<endl;
                } else{
                    cout<<"Không tìm thấy "<<x<<endl;
                }
                break;
            case 3:
                cout<<"Nhập khoá: "; cin>>x;
                Del(mytree,x);
                break;
            case 4:
                cout<<"Danh sách các nút: ";
                if(mytree == nullptr) cout<<"empty";
                else in_Order(mytree); cout<<endl;
                break;
            case 0: 
                cout<<"Thoát..."<<endl;
                break;
            default: cout<<"Nhập lại...";
        }
    }while(choose != 0);
    return 0;
}