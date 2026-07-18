#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int assigining_cookies(vector<int>& children , vector<int>&cookies){
    sort(children.begin(),children.end());
    sort(cookies.begin(),cookies.end());
    int ch = 0;
    int ck = 0;
    while(ch < children.size() && ck < cookies.size()){
        if(children[ch]<=cookies[ck]){
            ch++;
        }
        ck++;
    }
    return ch;
}

int main(){
    vector<int> children = {2,4,5,1,9,6};
    vector<int> cookies = {4,3,6,2};
    cout<<assigining_cookies(children,cookies);
    return 0;
}