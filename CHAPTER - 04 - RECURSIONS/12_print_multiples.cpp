#include<iostream>
using namespace std;
void multiples(int num , int k){
    if(k<1){
        return;
    }
    multiples(num,k-1);
    cout<<num*k<<" ";
}
int main(){
    int num , k ;
    cout<<"enter the value of num and k"<<endl;
    cin>>num; cin>>k;
    multiples(num,k);
    return 0;
}