#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {2,1,4,6,3};
    for(int i = 1 ; i < v.size() ; i++){
        int current_ele = v[i];
        int j = i-1;
        while(j>=0 and v[j]>current_ele){
            v[j+1]=v[j];
            j--;
        }
        v[j+1]=current_ele;
    }
    for(int i = 0 ; i < v.size() ; i ++){
        cout<<v[i]<<" ";
    }
    return 0;
}