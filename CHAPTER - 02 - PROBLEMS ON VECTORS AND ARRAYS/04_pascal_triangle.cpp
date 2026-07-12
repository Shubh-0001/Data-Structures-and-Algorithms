#include<iostream>
using namespace std;

int fact(int a ){
    int value=1;
    for(int k = 1 ; k <= a ; k++){
        value *= k;
    }
    return value;
}
int main(){
    int n ; 
    cout<<"enter the order of pascals triangle"<<endl;
    cin>>n;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j <=i ; j++){
            cout<<(fact(i))/(fact(j)*fact(i-j))<<" ";
        }
        cout<<endl;
    }
    return 0;
}