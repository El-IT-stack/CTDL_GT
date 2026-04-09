#include<iostream>

using namespace std;

struct Nut{
    int data;
    Nut* firstChild;
    Nut* lastChild;
};

Nut* makeNut(int x){
    Nut* temp = new Nut();
    temp->data = x;
    temp->firstChild = nullptr;
    temp->lastChild = nullptr;
    return temp;
}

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

    while(child != nullptr){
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

    cout<<root->firstChild<<" ";
}

int main(){
    
}