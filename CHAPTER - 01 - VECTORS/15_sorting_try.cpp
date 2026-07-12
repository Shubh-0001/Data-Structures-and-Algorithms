#include <iostream>
#include <vector>
using namespace std;

void sorting(vector<int> &v)
{
    int ptr_left = 0, ptr_right = v.size() - 1;
    while (ptr_left < ptr_right)
    {

        while (ptr_left < ptr_right)
        {
            if (v[ptr_left] > v[ptr_right])
            {
                swap(v[ptr_left], v[ptr_right]);
            }
            ptr_left++;
        }
        ptr_right--;
        ptr_left=0;
    }
    return;
}
int main()
{
    vector<int> v{1, 6, 5, 4, 9, 2, 3};
    sorting(v);
    for(int i = 0 ; i < v.size() ; i++){
        cout<<v[i]<<" ";
    }
    return 0;
}