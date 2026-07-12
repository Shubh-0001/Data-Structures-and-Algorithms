#include<iostream>
#include<algorithm>
#include<string>
using namespace std;

int decimaconverter(string s){
    int p = 1;
    int num = 0;
    int n = s.length();
    for(int i = n-1; i>=0 ; i--){
        if(s[i]=='1'){
            num+=p;
        }
        p*=2;
    }
    return num;
}

int main(){
    string s;
    cout<<"enter the binary"<<endl;
    cin>>s;
    cout<<decimaconverter(s);
    return 0;
}