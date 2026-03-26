#include<iostream>

using namespace std;

//sang so nguyen to tu 1 toi n
int prime[10000001];
bool sieve(){
    for(int i = 0; i <= 10000000; i++){
        prime[i] = 1;
    }
    prime[0] = prime[1] = 0;
    for(int i = 2; i <= 1000; i++){
        if(prime[i]){
            for(int j = i*i; j <= 10000000; j += i){
                prime[j] = 0;
            }
        }
    }
}

int max(int a, int b){
    return a>b?a:b;
}
//sang so nguyen to tren doan l toi r

int Sieve(int l ,int r, int* count){
    int Prime[r-l+1];
    for(int i = 0; i <= r-l+1; i++){
        Prime[i] = 1;
    }
    for(int i = 2; i*i <= r; i++){
        for(int j = max(i*i,(l+i-1)/i*i); j <= r; j += i){
            Prime(j-l) = 0;
        }
    }
    for(int i = max(l,2); i <= r;i++){
        if(Prime[i-l]){
            count++;
        }
    }

}
int main(){
    sieve();
    int a,b;
    if(a == b) return 0;
    if(a > b){
        int temp = a;
        a = b;
        b = a;
    }
}