#include<iostream>

using namespace std;

//Định nghĩa cây
struct Nut{
    int data;
    Nut* firstChild;
    Nut* lastChild;
};

Nut* makeNut(int value){
    Nut* temp = new Nut();
    temp->data = value;
    temp->firstChild = nullptr;
    temp->lastChild = nullptr;
    return temp;
};

void pre_Order(Nut* root){
    if(root == nullptr) return;

    cout<<root->data<<" ";

    Nut* child = root->firstChild;
    while(child != nullptr){
        pre_Order(child);
        child = child->lastChild;
    }
}

void in_Order(Nut* root){
    if(root == nullptr) return;
    
    Nut* child = root->firstChild;

    if(child != nullptr){
        in_Order(child);
        child = child->lastChild;
    }
    
    cout<<root->data<<" ";

    while(child != nullptr){
        in_Order(child);
        child = child->lastChild;
    }
}

void post_Order(Nut* root){
    if(root == nullptr) return;

    Nut* child = root->firstChild;
    while(child != nullptr){
        post_Order(child);
        child = child->lastChild;
    }
    cout<<root->data<<" ";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    Nut* root = makeNut(1);
    Nut* nut1 = makeNut(2);
    Nut* nut2 = makeNut(3);
    root->firstChild = nut1;
    nut1->lastChild = nut2;
    pre_Order(root);
    system("pause");
    return 0;
}