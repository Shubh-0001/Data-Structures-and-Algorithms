#include<iostream>
using namespace std;

int bitflip(int num , int target){
    int ans = num^target;
    int cnt = 0 ; 
    while(ans){
        ans&=(ans-1);
        cnt++;
    }
    return cnt;
}

int main(){
    cout<<bitflip(10,7);
    return 0;
}