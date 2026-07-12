#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void reshape(vector<vector<int>> &v){
    int n = v.size() ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(i==j){
                break;
            }
            else{
                swap(v[i][j],v[j][i]);
            }
        }
    }
    
    for(int i = 0 ; i < n ; i++){
        reverse(v[i].begin(),v[i].end());
    }
    cout<<"the answer matrix is"<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<< v[i][j]<<" ";
        }
        cout << endl;
    }
}

int main(){
    int n ;
    cout<<"enter the value of n "<<endl;
    cin>>n;
    vector<vector<int>> v(n,vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<"enter "<<"v"<<i<<j<<endl;
            cin >> v[i][j];
        }
        cout << endl;
    }
    cout<<"the entered matrix is "<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<< v[i][j]<<" ";
        }
        cout << endl;
    }
    reshape(v);
    return 0;
}