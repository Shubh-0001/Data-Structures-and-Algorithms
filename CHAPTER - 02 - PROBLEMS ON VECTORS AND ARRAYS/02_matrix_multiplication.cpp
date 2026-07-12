#include<iostream>
using namespace std;
int main(){
    int a[3][3] , b[3][3] , c[3][3];
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            cout<<"enter the element in a["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>a[i][j];
        }
    }
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            cout<<"enter the element in b["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>b[i][j];
        }
    }
    cout<<"The matrix a is "<<endl;
    for(int i = 0 ; i < 3 ; i++){
        cout<<"| ";
        for(int j = 0 ; j < 3 ; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }
    cout<<"The matrix b is "<<endl;
    for(int i = 0 ; i < 3 ; i++){
        cout<<"| ";
        for(int j = 0 ; j < 3 ; j++){
            cout<<b[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }

    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            int value = 0;
            for(int k = 0 ; k < 3 ; k++){
                value+=a[i][k]*b[k][j];
            }
            c[i][j]=value;
        }
    }

    cout<<"The multiplied matrix c is "<<endl;
    for(int i = 0 ; i < 3 ; i++){
        cout<<"| ";
        for(int j = 0 ; j < 3 ; j++){
            cout<<c[i][j]<<" ";
        }
        cout<<"|";
        cout<<endl;
    }

    return 0;
}