#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

static bool compare(const vector<int>&a ,const vector<int>&b){
    return (a[1]<b[1]);
}

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(),intervals.end(),compare);
        int cnt = 1;
        int freetime = intervals[0][1];
        for(int i = 1 ; i < n ; i++){
            if(intervals[i][0]>=freetime){
                cnt++;
                freetime = intervals[i][1];
            }
        }
        return (n-cnt);
    }

int main(){
    vector<vector<int>> intervels = {{1,2},{2,3},{3,4},{1,3}};
    cout<<eraseOverlapIntervals(intervels);
    return 0;
}