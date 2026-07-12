#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int minimum_path(vector<vector<int>> &v , int i , int j) {
    int n = v.size();
    int m = v[0].size();
    if(i>=n || j>=m)return INT_MAX;
    if(i==n-1 && j==m-1)return v[i][j];
    return  v[i][j] + min (minimum_path(v,i+1,j),minimum_path(v,i,j+1));
}
int main(){
    vector<vector<int>> v(3,vector<int>(3));
    for(int i = 0 ; i <v.size() ; i++){
        for(int j = 0 ; j <v[0].size() ; j++){
            cout<<"enter the element in v"<<"["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>v[i][j];
        }
    }
        for(int i = 0 ; i <v.size() ; i++){
        for(int j = 0 ; j <v[0].size() ; j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}