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
        val = x;
        left= nullptr;
        right= nullptr;
    }
};

void inorder(TreeNode* root){
    if(root==NULL)return ;
    inorder(root->left);
    cout<<(root->val)<<" ";
    inorder(root->right);
    return;
}

vector<int> iterative_inorder(TreeNode* root){
    vector<int> ans ;
    stack<TreeNode*> st;
    TreeNode* node = root;
    while(true){
        if(node!=NULL){
            st.push(node);
            node = node->left;
        }
        else{
            if(st.empty()==true)break;
            node= st.top();
            st.pop();
            ans.push_back(node->val);
            node=node->right;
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
    

    inorder(root);
    cout<<endl;
    vector<int>ans = iterative_inorder(root);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}