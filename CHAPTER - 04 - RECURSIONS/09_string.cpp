#include<iostream>
using namespace std;
string f(string &s , int index , int len){
    if(index == len) return "";
    string x = "";
    if(s[index]!='a'){
        x = string(1,s[index]);
    }
    return x + f(s , index+1 , len);
}
int main(){
    string s = "abcdaha";
    cout<<f(s,0,s.length());
    return 0;
}