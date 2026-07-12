#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int max_sdorted_ones(vector<vector<int>>&v){
    int maxones = INT_MIN;
    int ones = 0 ;
    int maxrows = -1;
    int columns = v[0].size(); 
    for(int i = 0 ; i < v.size() ; i++){
        for(int j = 0 ; j < v[i].size() ; j++){
            if(v[i][j]==1){
                ones = columns-j;
                if(ones>maxones){
                    maxones=ones;
                    maxrows=i;
                }
            }
            break;
        }
        
    }
    return maxrows;
}

int main(){
    int row , col ;
    cout<<"enter the value of row and colums"<<endl;
    cin>>row; cin>>col;
    vector<vector<int>>vec (row,vector<int>(col));
    for(int i = 0 ; i < row ; i++){
        for(int j = 0 ; j < col ; j++){
            cout<<"enter the element in a["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>vec[i][j];
        }
    }

    cout<<"The matrix arr is "<<endl;
    for(int i = 0 ; i < row ; i++){
        cout<<"| ";
        for(int j = 0 ; j < col ; j++){
            cout<<vec[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }

    int ans = max_sdorted_ones(vec);
    cout<<ans<<endl;

    return 0;
}