#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> insert(vector<vector<int>>&intervals , vector<int>&newInterval){
        vector<vector<int>> result;
        int n = intervals.size();
        int i = 0;
        while(i<n && intervals[i][1]<newInterval[0]){
            result.push_back(intervals[i]);
            i++;
        }
        while(i<n && intervals[i][0]<=newInterval[1]){
            newInterval[0]= min(newInterval[0],intervals[i][0]);
            newInterval[1]=max(newInterval[1],intervals[i][1]);
            i++;
        }
        result.push_back(newInterval);

        while(i<n){
            result.push_back(intervals[i]);
            i++;
        }

        return result;
}

int main(){
    vector<vector<int>> interval = {{1,3},{6,9}};
    vector<int> newinterval = {2,5};
    vector<vector<int>> ans = insert(interval,newinterval);
    for(int i = 0 ; i < ans.size() ; i++){
        for(int j = 0 ; j <ans[0].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<"| ";
    }
    return 0;
}