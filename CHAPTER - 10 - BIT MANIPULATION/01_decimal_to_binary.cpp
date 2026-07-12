#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string binaryconverter(int n){
    string res="";
    while(n!=0){
        if(n%2==1)res+='1';
        else res+='0';
        n=n/2;
    }
    reverse(res.begin(),res.end());
    return res;
}

int main(){
    int n ;
    cout<<"enter a number"<<endl;
    cin>>n;
    cout<<binaryconverter(n);
    return 0;
}