#include<iostream>
using namespace std;

bool ithset(int num, int i){
    if((num&(1<<i))!=0)return true;
    else return false;
}

int setith(int num , int i){
    num = num|(1<<i);
    return num;
}

int clearith(int num , int i){
    num = num&(~(1<<i));
    return num;
}

int toggleith(int num , int i){
    num = num^(1<<i);
    return num;
}

int removeLastSetBit(int num){
    num = num&(num-1);
    return num;
}

int main(){
    cout<<removeLastSetBit(13);
    return 0;
}