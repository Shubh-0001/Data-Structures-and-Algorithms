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

TreeNode* lowestcommonancestor(TreeNode* root , TreeNode* p , TreeNode* q){
    if(root==NULL || root==p || root==q)return root;

    TreeNode* left = lowestcommonancestor(root->left , p , q);
    TreeNode* right = lowestcommonancestor(root->right , p , q);

    if(left==NULL)return right;
    else if(right==NULL)return left;
    else return root;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    TreeNode* p = root->left->left;
    TreeNode* q = root->left->right;

    TreeNode* node = lowestcommonancestor(root , p , q);
    cout<<node->val;
    return 0;
}