#include<iostream>
using namespace std;
int recursion(int mid , int n){
    if(n==1)return mid;
    return mid* recursion(mid , n-1);
}
int root(int num , int n){
    int low =0;
    int high = num;
    while(low<=high){
        int mid = (low+high)/2;
        int ans = recursion(mid,n);
        if(ans==num){
            return mid;
        }
        else if(ans>num) high = mid-1;
        else low = mid+1;
    }
    return -1;
}
int main(){
    int num ,n;
    cout<<"enter the number "<<endl; cin>>num;
    cout<<"enter the nth root"<<endl ; cin>>n;
    cout<<root(num,n);
    return 0;
}