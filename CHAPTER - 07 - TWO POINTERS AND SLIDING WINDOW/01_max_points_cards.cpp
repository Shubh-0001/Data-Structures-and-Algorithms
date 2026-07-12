// #include<iostream>
// #include<vector>
// using namespace std;
// int maximum_points(vector<int> &arr , int k){
//     int r = 0 ; int l = 0;
//     int size = arr.size();
//     int count = 0; int sum = 0 ; int ans = 0;
//     while(count<k){
//         if(r>=l && (r-l+1)<=k){
//             sum = sum +arr[r];
//             r++;
//             ans = max(ans , sum);
//         }
//         if(r>l && (r-l+1)>k){
//             r= r-2;
//             l--;
//             if(l==-1) l =size -1;
//         }
//         if(l>r && ((size - l) + r + 1)<= k && r>=0){
//             sum = sum - arr[r+1];
//             sum = sum + arr[l];
//             r--;
//             l--;
//             ans = max (ans , sum);
//             count++;
//         }
//         if(r==-1){
//             r=size-1;
//             sum = sum - arr[0];
//             l--;
//             sum = sum + arr[l];
//             ans = max(ans , sum);
//             count++;
//         }
//     }
//     return ans ; 
// }
// int main(){
//     vector<int> arr = {6,2,3,4,7,2,1,7,1};
//     int k = 5;
//     cout<<maximum_points(arr,k);
//     return 0;
// }
//  GREAT APPROACT , BUT NOW THE BEST SIMPLE ONE 

#include<iostream>
#include<vector>
using namespace std;

int maximum_points(vector<int> &cardPoints , int k){
    int n = cardPoints.size() ;  int left ; int sum = 0 ;
    for(left = 0 ; left < k ; left++){
        sum += cardPoints[left];
    }
    int right = n-1;
    int ans = sum;
    for(left = k-1 ; left >=0 ; left--){
        sum -= cardPoints[left];
        sum += cardPoints[right];
        right--;
        ans = max(ans , sum);
    }
    return ans ;
    
}

int main(){
    vector<int> arr = {6,2,3,4,7,2,1,7,1};
    int k = 4;
    cout<<maximum_points(arr , k);
    return 0;
}