#include<iostream>
using namespace std;

bool is_palindrome(int n , int &temp){
    if(n>=0 and n <=9){
        int x = temp%10;
        temp = temp/10;
        return(n==x);
    }
    bool result =  (is_palindrome(n/10,temp) and (n%10 == temp%10));
    temp = temp/10;
    return result;
};
int main(){
    int n = 12321;
    int t = n;
    int* temp = &t;
    cout<<is_palindrome(n,*temp);
    return 0;
}