#include<iostream>
using namespace std;
int gcd(int x , int y){
    if(x==y)return x;
    if(x<y)return gcd(x,y-x);
    return gcd(x - y , y);
}
int main(){
    int x, y ;
    cout<<"enter the value of x and y"<<endl;
    cin>>x; cin>>y;
    if(x>y){
        cout<<gcd(x,y);
    }
    else{
        cout<<gcd(y,x);
    }
    return 0;
}