#include<iostream>
#include<vector>
using namespace std;

void spiral(vector<vector<int>> &v){
    int left = 0 ; 
    int right = v[0].size()-1 ;
    int top = 0 ; 
    int bottom = v.size()-1;
    int dir = 0 ; 
    while(top<=bottom && left<=right){
        if(dir==0){
            for(int i = left ; i <= right ; i ++){
                cout<<v[top][i]<<" ";
            }
            top++;
        }
        else if(dir==1){
            for(int i = top ; i <= bottom ; i++){
                cout<<v[i][right]<<" ";
            }
            right--;
        }
        else if(dir==2){
            for(int i = right ; i >= left ; i--){
                cout<<v[bottom][i]<<" ";
            }
            bottom--;
        }
        else if(dir==3){
            for(int i = bottom ; i >=top ; i--){
                cout<<v[i][left]<<" ";
            }
            left++;
        }
        dir = (dir + 1)%4;
    }
}
int main(){
    int n , m ;
    cout<<"enter the value of m and n "<<endl;
    cin>>m; cin>>n;
    vector<vector<int>> v(m , vector<int> (n));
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
    spiral(v);
    return 0;
}