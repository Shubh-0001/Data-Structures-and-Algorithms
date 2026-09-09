#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>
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

void preorder(TreeNode* root){
    if(root==NULL)return;
    cout<<(root->val)<<" ";
    preorder(root->left);
    preorder(root->right);
    return;
}

vector<int> iterative_preorder(TreeNode* root){
    vector<int> ans ;
    stack<TreeNode*> st;
    st.push(root);
    while(!st.empty()){
        root = st.top();
        st.pop();
        ans.push_back(root->val);
        if(root->right!=NULL){
            st.push(root->right);
        }
        if(root->left!=NULL){
            st.push(root->left);
        }
    }
    return ans;
}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);


    preorder(root);
    cout<<endl;
    vector<int> ans = iterative_preorder(root);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}