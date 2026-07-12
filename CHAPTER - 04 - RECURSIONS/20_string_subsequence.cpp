#include<iostream>
#include<vector>
using namespace std;
void subsets(string &str , int i , string result , vector<string> &ans){
    if(i==str.length()){
        ans.push_back(result);
        return;
    }
    subsets(str , i+1 , result+str[i] , ans);
    subsets(str , i+1 , result , ans);

}
int main(){
    string str="shubh";
    vector<string> ans;
    subsets(str , 0 , "" , ans);
    for(int i = 0 ; i<ans.size() ; i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}