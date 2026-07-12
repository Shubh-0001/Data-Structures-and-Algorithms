#include<iostream>
using namespace std;

bool poweroftwo(int num){
    if((num&(num-1))==0)return true;
    else return false;
}

int main(){
    cout<<poweroftwo(64);
    return 0;
}