#include<iostream>
using namespace std;
int* swap(int* a , int *b){
    int temp = *a ; 
    *a = *b ; 
    *b = temp ;
    return 0;
}
int main(){
    int x , y ;
    x = 10 ; y = 20 ;
    swap(&x,&y);
    cout<<x<<endl<<y;
    return 0;
}