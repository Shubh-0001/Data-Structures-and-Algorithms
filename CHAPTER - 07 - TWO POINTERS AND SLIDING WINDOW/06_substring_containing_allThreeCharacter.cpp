#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int max_no_of_substrings(vector<char> &s){
    unordered_map<char,int> map;
    int r = 0 , l = 0 , n = s.size() , count = 0;
    while(r<n){
        map[s[r]]++;
        while(map.size()>=3){
            count = count + (n-r);
            map[s[l]]--;
            if(map[s[l]]==0) map.erase(s[l]);
            l++;
        }
        r++;
    }
    return count;
}

int main(){
    vector<char> s = {'b','b','a','c','b','a'};
    cout<<max_no_of_substrings(s);
    return 0;
}