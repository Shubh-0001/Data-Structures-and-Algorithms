#include<iostream>
using namespace std;
int main(){
    int marks = 98 ;
    int* ptr = &marks;
    cout<<marks<<endl;
    *ptr=99;
    cout<<marks;
    return 0;
}