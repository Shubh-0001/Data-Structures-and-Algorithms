#include<iostream>
using namespace std;
int main(){
    int r1 , c1 ; 
    cout<<"enter the value of r1 and c1"<<endl;
    cin>>r1; cin>>c1;
    int a[r1][c1];
    for(int i = 0 ; i < r1 ; i++){
        for(int j = 0 ; j < c1 ; j++){
            cout<<"enter the element in a["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>a[i][j];
        }
    }
    cout<<"The matrix a is "<<endl;
    for(int i = 0 ; i < r1 ; i++){
        cout<<"| ";
        for(int j = 0 ; j < c1 ; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }
    int b[c1][r1];
    for(int i = 0 ; i < c1 ; i++){
        for(int j = 0 ; j < r1 ; j++){
            b[i][j]=a[j][i];
        }
    }
    cout<<"The transpose of matrix a is "<<endl;
    for(int i = 0 ; i < c1 ; i++){
        cout<<"| ";
        for(int j = 0 ; j < r1 ; j++){
            cout<<b[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }
    return 0;
}