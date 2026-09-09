#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
#include<set>
#include<queue>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val =x;
        left= nullptr;
        right= nullptr;
    }
};

int findmaxwidth(TreeNode* root){
    if(!root)return 0;
    int ans = 0;
    queue<pair<TreeNode* , int>> pq;

    pq.push({root , 0});

    while(!pq.empty()){
        int first = 0 ; 
        int last = 0;

        int minindex = pq.front().second;
        int size = pq.size();

        for(int i = 0 ; i < size ; i++){
            int currindex = pq.front().second - minindex;
            TreeNode* node = pq.front().first;

            pq.pop();

            if(i==0)first = currindex;
            if(i==size-1)last = currindex;

            if(node->left){
                pq.push({node->left , currindex*2 + 1});
            }
            if(node->right){
                pq.push({node->right , currindex*2 + 2});
            }
        }
        ans = max(ans , last - first +1 );
    }
    return ans;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    cout<<findmaxwidth(root);
    return 0;
}