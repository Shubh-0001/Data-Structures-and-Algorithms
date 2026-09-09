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

void all_traversal(TreeNode* root){
    stack<pair<TreeNode*,int>>st;
    if(root==NULL)return ;
    st.push({root,1});
    while(!st.empty()){
        auto it = st.top();
        st.pop();

        if(it.second==1){
            pre.push_back(it.first->val);
            it.second++;
            st.push(it);

            if(it.first->left!=NULL){
                st.push({it.first->left , 1});
            }
        }

        else if(it.second==2){
            in.push_back(it.first->val);
            it.second++;
            st.push(it);

            if(it.first->right!=NULL){
                st.push({it.first->right,1});
            }
        }

        else{
            post.push_back(it.first->val);
        }
    }

}

int main(){
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    all_traversal(root);

    for(int i = 0 ; i< pre.size() ; i++){
        cout<<pre[i]<<" "<<in[i]<<" "<<post[i]<<" ";
        cout<<endl;
    }

    return 0;
}