#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

static bool compare(const vector<int>& a, const vector<int>& b) {
    return a[2] > b[2];  
}

int job_sequencing(vector<vector<int>>&jobs){
    sort(jobs.begin(),jobs.end(),compare);
    int days = 0;
    int money = 0;
    for(int i = 0 ;  i < jobs.size() ; i++){
        if(days<jobs[i][1]){
            money+=jobs[i][2];
            days++;
        }
    }
    return money;
}

int main(){
    vector<vector<int>> jobs = {{1,4,20},{2,1,10},{3,1,40},{4,1,30}};
    cout<<job_sequencing(jobs);
    return 0;
}