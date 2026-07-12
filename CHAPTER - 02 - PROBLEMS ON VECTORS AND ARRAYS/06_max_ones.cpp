#include <iostream>
#include <vector>
using namespace std;

int check(vector<vector<int>> &v){
    int max_ones = -1; 
    int max_ones_rows = -1;
    int position = v[0].size()-1;
    for(int i = 0 ; i < v.size() ; i++){
        for(int j = position ; j >= 0 ; j--){
            if(v[i][j]==1){
                max_ones_rows = i;
                max_ones=v[0].size()-j;
            }
            else{
                position = j;
                break;
            }
        }
    }
    return max_ones_rows;
}

int main()
{
    int n, m;
    cout << "enter the rows " << endl;
    cin >> n;
    cout << "enter the columns" << endl;
    cin >> m;
    vector<vector<int>> v(n, vector<int>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout<<"enter "<<"v"<<i<<j<<endl;
            cin >> v[i][j];
        }
        cout << endl;
    }
    cout<<"the entered matrix is "<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout<< v[i][j]<<" ";
        }
        cout << endl;
    }
    int x = check(v);
    cout<<x;
    return 0;
}