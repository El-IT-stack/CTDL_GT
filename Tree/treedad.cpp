#include<iostream>

using namespace std;

const int MAX = 10000;
struct Nut{
    int data;
    int indexDad;
};

struct Tree{
    Nut arrNut[MAX];
    int quantityNut;
};

void makeNut(Tree &temp){
    temp.quantityNut = 0;
}

int addNut(Tree &c, int data, int indexDad = -1){
    if(c.quantityNut >= MAX){
        return -1;
    }

    int newplace = c.quantityNut;
    c.arrNut[newplace].data = data;
    c.arrNut[newplace].indexDad = indexDad;
    c.quantityNut++;

    return newplace;
}

void pre_Order(Tree c, int place){
    if(place < 0 || place >+ c.quantityNut) return;

    cout<<c.arrNut[place].data<<" ";

    int indexDad = c.arrNut[place].data;
    while(indexDad != -1){
        cout<<c.arrNut[indexDad].data<<" ";
        indexDad = c.arrNut[indexDad].indexDad;
    }
    cout<<endl;
}

int main(){

}