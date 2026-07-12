#include<iostream>
#include<vector>
using namespace std;
int sorted(vector<int> &nums1 , vector<int> &nums2){
    int n1 = nums1.size() ; int n2 = nums2.size() ; int n = (n1+n2);
    int i = 0 ; int j = 0;
    int count = 0; int index1 = n/2; int index2 = index1-1;
    int ind1 = -1; int ind2 = -1; 
    while(i<nums1.size() && j<nums2.size()){
        if(nums1[i]<nums2[j]){
            if(count==index1)ind1=nums1[i];
            if(count==index2)ind2=nums1[i];
            count++;
            i++;
        }
        else{
            if(count==index1)ind1=nums2[j];
            if(count==index2)ind2=nums2[j];
            count++;
            j++;
        }
    }
    while(i<nums1.size()){
        if(count==index1)ind1=nums1[i];
        if(count==index2)ind2=nums1[i];
        count++;
        i++;
    }
    while(j<nums2.size()){
        if(count==index1)ind1=nums2[j];
        if(count==index2)ind2=nums2[j];
        count++;
        j++;
    }

    if(n%2==1){
        return ind1;
    }    
    else{
        return (ind1+ind2)/2;
    }
}
int main(){
    vector<int> nums1 = {1,3,4,7,10,12};
    vector<int> nums2 = {2,3,6,15};
    cout<<sorted(nums1,nums2);
    return 0;
}