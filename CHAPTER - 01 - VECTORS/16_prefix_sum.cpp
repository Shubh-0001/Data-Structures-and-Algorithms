#include<iostream>
#include<vector>
using namespace std;

void running_sum(vector<int> &v){
    int sum=0;
    for(int i = 0 ; i < v.size() ; i++){
        v[i]=v[i]+sum;
        sum=v[i];
    }
    return;
}
int main(){
    vector<int> v{1,2,4,5,6,4,2,6};
    running_sum(v);
    for(int i = 0 ; i < v.size() ; i++){
        cout<<v[i]<<" ";
    }
    return 0;
}