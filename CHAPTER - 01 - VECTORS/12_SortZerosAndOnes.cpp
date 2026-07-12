#include<iostream>
#include<vector>
using namespace std;

void sort(vector<int> &v){
    int left_ptr = 0 , right_ptr = v.size()-1;
    while(left_ptr<right_ptr){
        if(v[left_ptr]==1 && v[right_ptr]==0){
            v[left_ptr++]=0;
            v[right_ptr--]=1;
        }
        if (v[left_ptr]==0){
            left_ptr++;
        }
        if(v[right_ptr]==1){
            right_ptr--;
        }
    }
    return;
}
int main(){
    vector<int> v{0,1,1,0,0,0,0,1,1,0,0};
    // int zeros = 0 ,  ones = 0;
    // for(int i = 0 ; i <v.size() ; i++){
    //     if(v[i]==0){
    //         zeros++;
    //     }
    //     else{
    //         ones++;
    //     }
    // }
    // for(int i = 0 ; i <v.size(); i++){
    //     if(i<zeros){
    //         v[i]=0;
    //     }
    //     else{
    //         v[i]=1;
    //     }
    // }
    // for(int i = 0 ; i < v.size() ; i++){
    //     cout<<v[i]<<" ";
    // }
    sort(v);
    for(int i = 0 ; i< v.size() ; i++){
        cout<<v[i]<<" ";
    }
    return 0;
}