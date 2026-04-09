#include<iostream>

using namespace std;

struct Tree{
    int key;
    int data;
    Tree* left;
    Tree* right;
};

typedef struct Tree* tree;

tree makeTree(int x, int y){
    tree temp = new Tree();
    temp->key = x;
    temp->data = y;
    temp->left = nullptr;
    temp->right = nullptr;
    return temp;
}

int search(tree cay, int childofkey, int &leftdata, int &rightdata){
    if(cay == nullptr){
        return -1;
    }
    if(cay->key == childofkey){
        if(cay->left == nullptr){
            return cay->right->data;
        } else 
        if(cay->right == nullptr){
            return cay->left->data;
        } else 
        if(cay->left == nullptr && cay->right == nullptr){
            return 0;
        } else {
            leftdata = cay->left->data;
            rightdata = cay->right->data;
        }
    } else
    if(cay->key > childofkey){
        search(cay->right,childofkey,leftdata,rightdata);
    } else {
        search(cay->left,childofkey,leftdata,rightdata);
    }
    return 0;
}

int countTreeLeaf(tree cay, int &cnt){
    if(cay == nullptr){
        return 0;
    }
    if(cay->left == nullptr && cay->right == nullptr){
        cnt++;
    } else 
    if(cay->left != nullptr && cay->right == nullptr ){
        countTreeLeaf(cay->left,cnt);
    } else{
        countTreeLeaf(cay->right,cnt);
    }
    return 0;
}

void in_Order(tree cay){
    if(cay == nullptr){
        return;
    }
    in_Order(cay->left);
    cout<<cay->data<<" ";
    in_Order(cay->right);
}

void input(tree &cay){
    int n; 
    cout<<"Xin mời bạn nhập số lượng muốn nhập vào cây nhị phân: "; cin>>n;

}
int main(){

}