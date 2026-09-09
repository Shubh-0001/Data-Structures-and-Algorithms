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

int diameter_of_tree(TreeNode* root ,int& diameter){
    if(root==NULL)return 0;

    int lh = diameter_of_tree(root->left , diameter);
    int rh = diameter_of_tree(root->right , diameter);

    diameter = max(lh + rh , diameter);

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

    int diameter = 0;

    diameter_of_tree(root ,diameter);
    cout<<diameter;

    return 0;
}