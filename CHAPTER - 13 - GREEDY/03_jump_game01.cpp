#include<iostream>
#include<vector>
using namespace std;

bool jump_game(vector<int>&jump){
    int maxindex = 0;
    for(int i = 0 ; i < jump.size() ; i++){
        if(i>maxindex)return false;
        else {
            maxindex = max(maxindex , i+jump[i]);
        }
    }
    return true;
}

int main(){
    vector<int> jump = {1,3,2,3,1,0,2,0,1,0,3};
    cout<<jump_game(jump);
    return 0;
}