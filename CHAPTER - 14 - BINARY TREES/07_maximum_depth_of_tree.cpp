#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;

vector<int> pre , in , post ;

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


int max_depth(TreeNode* root){
    if(root==NULL)return 0;

    int lh = max_depth(root->left);
    int rh = max_depth(root->right);

    return 1 + max(lh , rh);
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    cout<<max_depth(root);

    return 0;
}