#include<iostream>
#include<string>
#include<cctype>
using namespace std;

bool isPalindrome(string s){
    int l = 0 , r = s.length()-1;
    while(l<r){
        while(l<r && !isalnum(s[l]))l++;
        while(l<r && !isalnum(s[r]))r--;
        if(tolower(s[r])!=tolower(s[l]))return false;
        l++;
        r--;
    }
    return true;
}

int main(){
    string s = "A man, a plan, a canal: Panama";
    cout<<isPalindrome(s);
    return 0;
}