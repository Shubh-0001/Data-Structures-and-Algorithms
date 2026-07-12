#include<iostream>
#include<vector>
using namespace std;
void subset(int *arr , int n , int i , int sum ,  vector<int> &ans){
    if(i==n){
        ans.push_back(sum);
        return;
    }
    subset(arr , n , i+1 , sum + arr[i] , ans) ;
    subset(arr , n , i+1 , sum , ans);
}
int main(){
    int arr[]={2,3,5};
    int n = 3 ; 
    vector<int> ans ;
    subset(arr , n , 0 , 0 , ans);
    for(int i = 0 ; i < ans.size() ; i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}