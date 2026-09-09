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

bool root_to_node(TreeNode* root , int target , vector<int>&ans){
    if(root==NULL)return false;
    ans.push_back(root->val);

    if(root->val==target)return true;

    if(root_to_node(root->left , target , ans) || root_to_node(root->right , target , ans)) return true;
    ans.pop_back();
    return false;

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
    root_to_node(root , 6 , ans);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}