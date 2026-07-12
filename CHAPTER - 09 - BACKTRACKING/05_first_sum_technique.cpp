#include<iostream>
#include<vector>
using namespace std;
bool subarrays(int index , vector<int> &empty , vector<int> &arr , int n , int k ,int sum){
    if(index==n ){
        if(sum==k){
            for(auto it: empty){
                cout<<it<<" ";
            }
            cout<<endl;
            return true;
        }
        else return false;
    }
    empty.push_back(arr[index]);
    if (subarrays(index+1,empty,arr,n,k,sum + arr[index])==true)return true;
    empty.pop_back();
    if (subarrays(index+1,empty,arr,n,k,sum)==true)return true;

    return false;
}

int main(){
    vector<int> empty;
    vector<int> arr = {3,1,2,4,5};
    int index = 0 ;
    int n = arr.size();
    int k = 5;
    int sum = 0;
    subarrays(index,empty,arr,n,k,sum);
    return 0;
}