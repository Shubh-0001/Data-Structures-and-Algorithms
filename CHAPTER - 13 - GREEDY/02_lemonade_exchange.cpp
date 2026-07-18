#include<iostream>
#include<vector>
using namespace std;

bool checker(vector<int>&bills){
    int five = 0 ;
    int ten = 0 ;
    for(int i = 0 ; i < bills.size() ; i++){
        if(bills[i]==5)five++;
        else if(bills[i]==10){
            if(five>0){
                five--;
                ten++;
            }
            else return false;
        }
        else {
            if(five>0 && ten >0){
                five--;
                ten--;
            }
            else {
                five = five - 3;
                if(five<0 )return false;
            }
        }
    }
    return true;
}

int main(){
    vector<int> bills = {5,5,5,10,10,20};
    cout<<checker(bills);
    return 0;
}