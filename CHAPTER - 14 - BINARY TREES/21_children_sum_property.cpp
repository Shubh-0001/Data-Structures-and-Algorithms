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

void childrensum(TreeNode* root){
    if(root==NULL)return ;

    int chsum = 0;
    if(root->left){
        chsum+=root->left->val;
    }
    if(root->right){
        chsum+=root->right->val;
    }
    if(root->val<chsum){
        root->val=chsum;
    }
    else{
        if(root->left){
            root->left->val=chsum;
        }
        else if(root->right){
            root->right->val = chsum;
        }
    }

    childrensum(root->left);
    childrensum(root->right);

    int total = 0;

    if(root->left){
        total+=root->left->val;
    }
    if(root->right){
        total+=root->right->val;
    }

    if(root->left || root->right){
        root->val = total;
    }

}

void inorder(TreeNode* root){
    if(root==NULL)return ;
    inorder(root->left);
    cout<<(root->val)<<" ";
    inorder(root->right);
    return;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    childrensum(root);
    inorder(root);
    return 0;
}