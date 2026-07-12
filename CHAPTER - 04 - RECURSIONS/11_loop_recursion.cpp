#include<iostream>
using namespace std;
void loop(int n){
    if(n<1){
        return ;
    }
    loop(n-1);
    cout<<n<<" ";
}
int main(){
    int n ;
    cout<<"enter the value of n"<<endl;
    cin>>n;
    loop(n);
    return 0;
}