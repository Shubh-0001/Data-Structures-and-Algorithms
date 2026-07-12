#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v{1,2,3,4,5,4,3,2,5,6,5,4,3};
    int x , position = 0 ;
    cout<<"enter the number you want to check"<<endl;
    cin>>x;
    for(int i =v.size() ; i>0;i--){
        if(v[i]==x){
            position=i;
            break; //from last index 
        }
    }
    cout<<position<<endl;
    return 0;
}