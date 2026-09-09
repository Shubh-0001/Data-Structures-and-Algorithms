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

void leftview(TreeNode* root , int level , vector<int>&ans){
    if(!root)return ;
    if(ans.size()==level){
        ans.push_back(root->val);
    }
    leftview(root->left , level+1 , ans);
    leftview(root->right , level+1 , ans);
}

void rightview(TreeNode* root , int level , vector<int>&ans){
    if(!root)return ;
    if(ans.size()==level){
        ans.push_back(root->val);
    }
    rightview(root->right , level+1 , ans);
    rightview(root->left , level+1 , ans);
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    vector<int> ans ;
    rightview(root , 0 , ans);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}