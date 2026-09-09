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

bool isleaf(TreeNode* root){
    if(root->left==NULL && root->right==NULL)return true;
    else return false;
}

void leftboundry(TreeNode* root , vector<int>&res){
    TreeNode* curr = root->left;
    while(curr){
        if(!isleaf(curr))res.push_back(curr->val);
        if(curr->left)curr = curr->left;
        else {
            curr = curr->right;
        }
    }
}

void leaf(TreeNode* root , vector<int>&res){
    if(isleaf(root)){
        res.push_back(root->val);
        return;
    }
    if(root->left){
        leaf(root->left,res);
    }

    if(root->right){
        leaf(root->right,res);
    }
    return;
}

void rightboundry(TreeNode* root , vector<int>&res){
    TreeNode* curr = root->right;
    vector<int> temp;

    while(curr){
        if(!isleaf(curr))temp.push_back(curr->val);
        if(curr->right)curr = curr->right;
        else{
            curr = curr->left;
        }
    }
    for(int i = temp.size()-1 ; i>=0 ; i--){
        res.push_back(temp[i]);
    }
}

vector<int> print_boundry(TreeNode* root){
    vector<int> res;

    if(root==NULL)return res;

    if(!isleaf(root))res.push_back(root->val);

    leftboundry(root , res);
    leaf(root , res);
    rightboundry(root , res);

    return res;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<int> res = print_boundry(root);

    for(auto x : res){
        cout<<x<<" ";
    }

    return 0;
}