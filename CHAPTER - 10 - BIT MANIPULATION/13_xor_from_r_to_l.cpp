#include<iostream>
using namespace std;

int xor_till_n(int n){
    if(n%4==0)return n;
    else if(n%4==2)return n+1;
    else if(n%4==1)return 1;
    else if(n%4==3)return 0;
}

int main(){
    int r = 4;
    int l = 7;
    cout<<((xor_till_n(r-1))^(xor_till_n(l)));
    return 0;
}