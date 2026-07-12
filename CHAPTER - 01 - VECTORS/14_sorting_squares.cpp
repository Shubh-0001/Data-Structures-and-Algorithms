#include<iostream>
#include<vector>
#include<math.h>
using namespace std;

void sortSquare(vector<int> &v, vector<int> &srt){
    int left_ptr = 0 , right_ptr = v.size()-1 , k = v.size()-1;
    while(left_ptr<=right_ptr){
        if(abs(v[left_ptr]) > abs(v[right_ptr])){
            srt[k]=abs(v[left_ptr])*abs(v[left_ptr]);
            left_ptr++;
            k--;
        }
        else{
            srt[k]=abs(v[right_ptr])*abs(v[right_ptr]);
            right_ptr--;
            k--;
        }
    }
    return;

}
int main(){
    vector<int> v{-10,-9,-5,2,4,6,7};
    vector<int> srt(v.size());
    sortSquare(v,srt);
    for(int i = 0 ; i < srt.size() ; i++){
        cout<<srt[i]<<" ";
    }
    return 0;
}