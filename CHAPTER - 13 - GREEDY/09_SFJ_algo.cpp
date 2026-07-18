#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

float average(vector<int>&jobs){
    sort(jobs.begin(), jobs.end());
    int n = jobs.size();
    int prefix=0;
    int time = 0;
    for(int i = 0 ; i < n-1 ; i++){
        prefix+=jobs[i];
        time+=prefix;
    }
    float ans = time/n;
    return ans;
}

int main(){
    vector<int> jobs ={3,1,4,2,5};
    cout<<average(jobs);
    return 0;
}