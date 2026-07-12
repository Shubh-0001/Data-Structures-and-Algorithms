#include<iostream>
using namespace std;
int power(int p , int q){
    if(q==0){
        return 1;
    }
    return p* power(p,q-1);
}
int main(){
    int p , q ;
    cout<<"enter the value of p and q"<<endl;
    cin>>p ; cin>>q;
    cout<<power(p,q);
    return 0;
}