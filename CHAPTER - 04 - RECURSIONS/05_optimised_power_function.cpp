#include<iostream>
using namespace std;
int power(int p , int q){
    if(q==0)
    return 1;
    if(q%2==0){
        int result = power(p,q/2);
        return result*result;
    }
    else{
        int result = power(p,(q-1)/2);
        return p * result * result;
    }
}
int main(){
    int p , q ;
    cout<<"enter the value of p and q"<<endl;
    cin>>p ; cin>>q;
    cout<<power(p,q);
    return 0;
}