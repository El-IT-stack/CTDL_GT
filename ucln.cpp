#include<iostream>

using namespace std;

long long UCLN(long long a, long long b){
    if(b==0) return a;
    while(b!=0){
        long long tmp = a%b;
        a=b;
        b=tmp;
    }
    return a;
}
int main(){
    long long a,b;
    cout<<"nhap vao a va b"<<endl;
    cin>>a>>b;
    long long temp = UCLN(a,b);
    cout<<"Giá trị của "<<a<<" và "<<b<<" là: "<<temp<<endl;
    system("pause");
    return 0;
} 