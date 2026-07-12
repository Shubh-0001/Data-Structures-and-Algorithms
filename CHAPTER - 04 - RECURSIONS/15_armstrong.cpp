#include<iostream>
#include<math.h>
using namespace std;
int armstrong(int n , int d){
    if(n==0)return 0 ;
    return( pow(n%10,d)+ armstrong(n/10,d));
}
int main(){
    int n , c = 0 ;
    cout<<"enter the value of n\n";
    cin>>n;
    int t =n ;
    int temp = n;
    while(n>0){
        n=n/10;
        c++;
    }
    int ans=armstrong(t,c);
    if(ans==temp){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}