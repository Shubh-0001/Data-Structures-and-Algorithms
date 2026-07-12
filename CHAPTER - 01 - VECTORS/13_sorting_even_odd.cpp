#include<iostream>
#include<vector>
using namespace std;

void sort(vector<int> &v){
    int left_ptr = 0 , right_ptr = v.size()-1 , temp;
    while(left_ptr<right_ptr){
        if(v[left_ptr]%2!=0 && v[right_ptr]%2==0){
            temp=v[left_ptr];
            v[left_ptr]=v[right_ptr];
            v[right_ptr]=temp;
            left_ptr++;
            right_ptr--;
        }
        if (v[left_ptr]%2==0){
            left_ptr++;
        }
        if(v[right_ptr]%2!=0){
            right_ptr--;
        }
    }
    return;
}
int main(){
    vector<int> v{1,2,3,4,5,6,7,8};
    sort(v);
    for(int i = 0 ; i< v.size() ; i++){
        cout<<v[i]<<" ";
    }
    return 0;
}