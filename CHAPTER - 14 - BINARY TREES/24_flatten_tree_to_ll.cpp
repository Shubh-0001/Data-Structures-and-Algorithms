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

TreeNode* previous = nullptr;

void flatten(TreeNode* root){
    if(root==NULL)return;
    flatten(root->right);
    flatten(root->left);

    root->right=previous;
    root->left = nullptr;

    previous = root;
}

void printll(TreeNode* root){
    TreeNode* temp = root;
    while(temp){
        cout<<temp->val<<" ";
        temp= temp->right;
    }
    return ;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    flatten(root);
    printll(root);
    return 0;
}