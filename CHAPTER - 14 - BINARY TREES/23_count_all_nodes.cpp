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

int countleft(TreeNode* root){
    int cnt = 0 ;
    while(root){
        root = root->left;
        cnt++;
    }
    return cnt;
}

int countright(TreeNode* root){
    int cnt = 0 ;
    while(root){
        root = root->right;
        cnt++;
    }
    return cnt;
}

int countnodes(TreeNode* root){
    int lh = countleft(root);
    int rh = countright(root);

    if(lh==rh)return (1<<lh)-1;

    return 1 + countnodes(root->left) + countnodes(root->right);
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    cout<<countnodes(root);
    return 0;
}