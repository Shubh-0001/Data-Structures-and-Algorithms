#include<iostream>
#include<vector>
using namespace std;
int subarrays(int index , vector<int> &empty , vector<int> &arr , int n , int k ,int sum){
    if(index==n ){
        if(sum==k){
            for(auto it: empty){
                cout<<it<<" ";
            }
            cout<<endl;
            return 1;;
        }
        else return 0;
    }
    empty.push_back(arr[index]);
    int l = (subarrays(index+1,empty,arr,n,k,sum + arr[index]));
    empty.pop_back();
    int r = (subarrays(index+1,empty,arr,n,k,sum));

    return l+r;
}

int main(){
    vector<int> empty;
    vector<int> arr = {3,1,2,4,5};
    int index = 0 ;
    int n = arr.size();
    int k = 5;
    int sum = 0;
    cout<<subarrays(index,empty,arr,n,k,sum);
    return 0;
}