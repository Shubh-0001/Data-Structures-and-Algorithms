#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7};
    int n = 7;
    int ans[7];
    int y = 0;
    int k ; cout<<"enter the value of k"<<endl ; cin>>k;
    k=k%n;

    for(int i = n-k ; i < n ; i ++){
        ans[y++]=arr[i];
    }
    for(int i = 0 ; i<=k ; i++){
        ans[y++]=arr[i];
    }
    for(int i = 0 ; i< n ; i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}