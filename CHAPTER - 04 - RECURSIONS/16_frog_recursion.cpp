#include<iostream>
using namespace std;
int frog(int *h,int len , int i){
    if(i==len-1)return 0;
    if(i==len-2)return frog(h , len , i+1)+ abs (h[i]-h[i+1]);
    return min(frog(h,len,i+1) + abs (h[i]-h[i+1]) ,frog(h,len,i+2)+abs(h[i]-h[i+2]));
}
int main(){
    int h[]={10,30,40,50,20,60};
    cout<<frog(h,6,0);
    return 0;
}