#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v{1,1,2,3,4,3,2,5,6,6,5};
    int pair = 0;
    for(int i = 0 ; i < v.size() ; i++){
        for(int j = i+1 ; j < v.size() ; j++){
            if(v[i]==v[j]){
                v[i]=v[j]=0;
            }
        }
    }
    for(int i = 0 ; i< v.size(); i++){
        if(v[i]>0){
            cout<<v[i]<<endl;
        }
    }
    return 0;
}