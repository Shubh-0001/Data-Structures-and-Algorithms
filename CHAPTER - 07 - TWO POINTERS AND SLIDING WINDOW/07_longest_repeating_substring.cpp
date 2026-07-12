#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int longest_substring(vector<char> &s , int k){
    vector<int> hash(256,0);
    int r = 0 , l = 0 , n = s.size() , max_len = 0 , len = 0 , freq = 0 ;
    while(r<n){
        hash[s[r]]++;
        len = r-l+1;
        freq = max(freq,hash[s[r]]);
        if((len-freq)>k){
            hash[s[l]]--;
            l++;
        }
        max_len=max(max_len,r-l+1);
        r++;
    }
    return max_len;
}

int main(){
    vector<char> s = {'A','A','B','A','B','B','A'};
    int k = 2;
    cout<<longest_substring(s,k);
    return 0;
}