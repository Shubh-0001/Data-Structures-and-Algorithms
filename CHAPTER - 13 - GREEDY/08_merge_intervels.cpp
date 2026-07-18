#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if(intervals.size()==0)return {};
        sort(intervals.begin(), intervals.end());
        int n = intervals.size();
        vector<vector<int>> ans;
        ans.push_back(intervals[0]);

        for(int i = 1 ; i < n ; i++){
            if(intervals[i][0]<=ans.back()[1]){
                ans.back()[1]=max(ans.back()[1],intervals[i][1]);
            }
            else{
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }

int main(){
    vector<vector<int>> intervels = {{1,3},{2,6},{8,10},{15,18}};
    vector<vector<int>> ans = merge(intervels);
    for(int i = 0 ; i < ans.size() ; i++){
        for(int j = 0 ; j < ans[0].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<"| ";
    }
    return 0;
}