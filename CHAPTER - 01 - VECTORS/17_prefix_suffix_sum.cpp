#include<iostream>
#include<vector>
using namespace std;

void sum_check(vector<int> &v){
    int total_sum = 0;
    for(int i = 0 ; i < v.size() ; i++){
        total_sum+=v[i];
    }
    int prefix_sum =0;
    for(int i = 0 ; i < v.size() ; i++){
        prefix_sum+=v[i];
        int suffix_sum = total_sum - prefix_sum;
        if(suffix_sum==prefix_sum){
            cout<<"there is an equal partition possible"<<endl;
            break;
        }
    }
    return ;
}

int main(){
    vector<int> v{1,1,2,3,4,5,6};
    sum_check(v);
    return 0;
}