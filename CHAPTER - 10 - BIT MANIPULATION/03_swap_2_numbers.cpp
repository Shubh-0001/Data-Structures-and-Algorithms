#include<iostream>
using namespace std;
int main(){
    int n1 , n2;
    cout<<"enter the two numbers"<<endl;
    cin>>n1>>n2;
    n1 = n1^n2;
    n2 = n1^n2;
    n1 = n1^n2;
    cout<<"after swaping"<<endl;
    cout<<n1<<" "<<n2;
    return 0;
}