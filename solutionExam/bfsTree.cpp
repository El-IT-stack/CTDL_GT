#include<iostream>

using namespace std;

struct Tree{
    int data;
    Tree* left;
    Tree* right;
};

typedef struct Tree* tree;

tree makeTree(int x){
    tree temp = new Tree();
    temp->data = x;
    temp->left = nullptr;
    temp->right = nullptr;
    return temp;
}


int main(){

}