#include<iostream>
#include<vector>
#include<algorithm>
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

vector<vector<int>> zig_zag(TreeNode*root){
    vector<vector<int>> result ;
    if(root==NULL)return result;
    queue<TreeNode*> pq;

    pq.push(root);
    bool lefttoright = true;

    while(!pq.empty()){
        int size = pq.size();
        vector<int> level(size);

        for(int i = 0 ; i < size ; i++){
            TreeNode* temp = pq.front();
            pq.pop();

            int index = lefttoright?i : size - 1 - i;
            level[index]=temp->val;

            if(temp->left!=NULL)pq.push(temp->left);
            if(temp->right!=NULL)pq.push(temp->right);
        }
        lefttoright = !lefttoright;
        result.push_back(level);
    }
    return result;
}
int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<vector<int>> ans  = zig_zag(root);

    for(auto x : ans){
        cout<<"[";
        for(auto y : x){
            cout<<" "<<y<<" ";
        }
        cout<<"]"<<" ";
    }

    return 0;
}