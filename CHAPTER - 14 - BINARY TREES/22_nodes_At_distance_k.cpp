#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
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

void mapparent(TreeNode* root , unordered_map<TreeNode*,TreeNode*>&parentmap){
    queue<TreeNode*> pq;
    pq.push(root);

    while(!pq.empty()){
        int size = pq.size();
        for(int i = 0 ; i < size ; i++){
            TreeNode* node = pq.front();
            pq.pop();

            if(node->left){
                parentmap[node->left]=node;
                pq.push(node->left);
            }
            if(node->right){
                parentmap[node->right]=node;
                pq.push(node->right);
            }
        }
    }
}

vector<int> traversal(TreeNode* root , unordered_map<TreeNode* , TreeNode*>&parentmap , int k){
    queue<TreeNode*>pq;
    unordered_map<TreeNode* , bool> visited;

    pq.push(root);
    visited[root] =true;
    int count =0;

    while(!pq.empty()){
        if(count++==k)break;
        int size = pq.size();

        for(int i = 0 ; i < size ; i++){
            TreeNode* node = pq.front();
            pq.pop();

            if(node->left!=NULL && !visited[node->left]){
                visited[node->left] = true;
                pq.push(node->left);
            }
            if(node->right!=NULL && !visited[node->right]){
                visited[node->right] =true;
                pq.push(node->right);
            }
            if(parentmap[node] &&  !visited[parentmap[node]]){
                visited[parentmap[node]] = true;
                pq.push(parentmap[node]);
            }
        }
    }
    vector<int> ans;
    while(!pq.empty()){
        TreeNode* temp = pq.front();
        pq.pop();
        ans.push_back(temp->val);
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

    unordered_map<TreeNode* , TreeNode*>parentmap ;

    mapparent(root , parentmap);
    vector<int> ans =  traversal(root->left->right , parentmap , 2);

    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}