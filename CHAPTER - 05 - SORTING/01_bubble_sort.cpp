#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={2,5,1,3,4};
    int n = v.size();
    for(int i = 0 ; i < n-1 ; i++){
        bool flag = false;
        for(int j = 0 ; j < n -1 -i ; j++){
            if(v[j]>v[j+1]){
                flag = true;
                swap(v[j+1],v[j]);
            }
        }
        if(!flag){
            return ;
        }
    }
    for(int i = 0 ; i < n ; i++){
        cout<<v[i]<<" ";
    }
    return 0;
}