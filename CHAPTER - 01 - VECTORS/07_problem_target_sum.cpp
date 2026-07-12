#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v{1,2,3,4,5,6,4,5,6,3,2,5,6,3};

    int target_sum_pairs = 0;
    int x ;
    cout<<"enter the number x"<<endl;
    cin>>x;

    for(int i = 0 ; i <v.size() ; i++){
        for(int j = i+1 ; j<v.size() ; j++){
            if(v[i]+v[j]==x){
                target_sum_pairs++;
            }
        }
    }
    cout<<target_sum_pairs;
    return 0;
}