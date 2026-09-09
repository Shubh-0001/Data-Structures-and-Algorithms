#include<iostream>
#include<vector>
#include<algorithm>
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

int max_sum(TreeNode* root , int &ans){
    if(root==NULL)return 0;

    int lh = max(0 ,  max_sum(root->left , ans));

    int rh = max(0 , max_sum(root->right , ans));

    ans = max(ans , lh + rh + root->val);

    return max(lh , rh) + root->val;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    int ans = 0;
    max_sum(root , ans);
    cout<<ans;
    return 0;
}