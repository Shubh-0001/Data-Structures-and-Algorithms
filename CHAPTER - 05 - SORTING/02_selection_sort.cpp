#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v ={2,4,1,3,5};
    int n = v.size();
    for(int i = 0 ; i <n-1 ; i++){
        int min = i;
        for(int j = i+1 ; j < n ; j++){
            if(v[j]<v[min]){
                min = j;
            }
        }
        swap(v[i],v[min]);
    }
    for(int k = 0 ; k < n ; k++){
        cout<<v[k]<<" ";
    }
    return 0;
}