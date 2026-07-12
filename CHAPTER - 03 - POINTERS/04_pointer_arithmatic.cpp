#include<iostream>
using namespace std;
int main(){
    // int x = 20 ;
    // int* ptr = &x;
    // cout<<ptr<<" "<<(ptr+1);
    
    int  arr[3]={1,34,67};
    int *ptr = &arr[0];
    cout<<ptr<<" "<<ptr+1<<endl;
    cout<<*ptr<<" "<<*(ptr+1)<<endl;
    (*ptr)++;
    cout<<ptr<<" "<<*ptr<<"\n";

    return 0;
}