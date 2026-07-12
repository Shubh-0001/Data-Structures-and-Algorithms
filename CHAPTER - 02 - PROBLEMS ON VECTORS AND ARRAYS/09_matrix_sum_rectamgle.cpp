#include<iostream>
#include<vector>
using namespace std;
void sum(vector<vector<int>> &v , int l1 , int r1 , int l2 , int r2){
    int sum_matrix = 0 ;
    for(int i = l1 ; i <= l2 ; i++){
        for(int j = r1 ; j <= r2 ; j++){
            sum_matrix = sum_matrix + v[i][j];
        }
    }
    cout<<"the sum is "<<sum_matrix;
}
int main(){
    int m , n , l1 , r1 , l2 , r2 ; 
    cout<<"enter the value of m and n "<<endl;
    cin>>m ; cin>>n;
    vector<vector<int>> v(m,vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<"enter "<<"v"<<i<<j<<endl;
            cin >> v[i][j];
        }
        cout << endl;
    }
    cout<<"the entered matrix is "<<endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<< v[i][j]<<" ";
        }
        cout << endl;
    }
    cout<<"enter the initial coordinates l1 and r1"<<endl;
    cin>>l1 ; cin>>r1;
    cout<<"enter the final coordinates l2 and r2"<<endl;
    cin>>l2 ; cin>>r2;
    sum(v,l1,r1,l2,r2);
    return 0;
}