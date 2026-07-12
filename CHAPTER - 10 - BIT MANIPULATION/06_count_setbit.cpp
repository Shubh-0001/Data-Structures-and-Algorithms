#include<iostream>
using namespace std;

int countbit(int num){
    int cnt = 0;
    while(num!=0){
        num&=(num-1);
        cnt++;
    }
    return cnt;
}

int main(){
    cout<<countbit(512);
    return 0;
}