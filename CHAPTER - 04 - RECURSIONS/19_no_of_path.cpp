#include<iostream>
#include<vector>
using namespace std;

int path(vector<vector<int>> &arr ,int i , int j ){
    int n = arr.size();
    int m = arr[0].size();
    if(i==n  || j==m)return 0;
    if(i==n-1 && j ==m-1){
        return 1;
    }
    return path(arr,i+1,j)+ path(arr,i,j+1);
}

int main(){
    vector<vector<int>> arr(3, vector<int>(3)) ;
    cout<<path(arr , 0 , 0);
    return 0;
}