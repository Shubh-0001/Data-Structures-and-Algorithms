#include<iostream>
#include<vector>
using namespace std;
int longest_substring(vector<char> &s ){
    vector<int> hash(256,-1);
    int r = 0 , l = 0 , len = 0 , ans = 0 , n = s.size() ; 
    while(r<n){
        if(hash[(unsigned char)s[r]]!=-1 && hash[(unsigned char)s[r]]>=l){
            l = hash[(unsigned char)s[r]]+1;
        }
        hash[(unsigned char)s[r]]=r;
        len = r-l+1;
        ans = max(ans , len);
        r++;
    }
    return ans;
}
int main(){
    vector<char> s = {'a','b','c','d','a','e','z','b','y','p'};
    cout<<longest_substring(s);
    return 0;
}