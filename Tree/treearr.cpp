#include<iostream>
#include<vector>
using namespace std;

struct Nut{
    int data;
    vector<Nut*> ListChild; 
};

Nut* makeNut(int x){
    Nut* temp = new Nut();
    temp->data = x;
    return temp;
}

void pre_Order(Nut* root, int length = 0){
    if(root == nullptr) return;

    for(int i = 0; i < length; i++){
        cout<<root->data<<" ";
    }
    for(Nut* child : root->ListChild){
        pre_Order(child, length+1);
    }
}

int main(){

}