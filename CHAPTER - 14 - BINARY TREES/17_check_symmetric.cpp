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

bool symmetric_tree(TreeNode* root1 , TreeNode* root2){
    if(root1 == NULL || root2==NULL)return root1==root2;

    return root1->val==root2->val && symmetric_tree(root1->left , root2->right) && symmetric_tree(root1->right , root2->left);
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    cout<<symmetric_tree(root->left , root->right);
    return 0;
}