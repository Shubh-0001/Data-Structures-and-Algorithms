#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int longest_substring(vector<char> &s , int k){
    unordered_map<char,int> map;
    int r = 0 , l = 0 , n = s.size() , max_len = 0;
    while(r<n){
        map[s[r]]++;
        if(map.size()>k){
            map[s[l]]--;
            if(map[s[l]]==0) map.erase(s[l]);
            l++;
        }
        else{
            max_len = max(max_len , r-l+1);
        }
        r++;
    }
    return max_len;
}

int main(){
    vector<char> s = {'a','a','a','b','b','c','c','d','d'};
    cout<<longest_substring(s,2);
    return 0;
}