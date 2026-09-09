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

int balanced_tree(TreeNode* root){
    if(root==NULL)return 0;

    int lh = balanced_tree(root->left);
    if(lh==-1)return -1;

    int rh = balanced_tree(root->right);
    if(rh==-1)return -1;

    if(abs(lh-rh)>1)return -1;

    return 1+ max(lh , rh);
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    int ans = balanced_tree(root);
    if(ans==-1)cout<<"false";
    else{
        cout<<"true";
    }
    return 0;
}