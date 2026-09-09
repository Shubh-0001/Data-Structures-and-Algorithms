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

vector<int> topView(TreeNode* root){
    vector<int> ans;
    map<int , int> mp;
    queue<pair<TreeNode* , int>> todo;
    todo.push({root , 0});

    while(!todo.empty()){
        auto it = todo.front();
        todo.pop();

        TreeNode* temp = it.first;
        int pos = it.second;

        if(mp.find(pos)==mp.end()){
            mp[pos]=temp->val;
        }
        if(temp->left){
            todo.push({temp->left , pos-1});
        }
        if(temp->right){
            todo.push({temp->right , pos+1});
        }
    }
    for(auto it : mp){
        ans.push_back(it.second);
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
    vector<int> result = topView(root);
    for(auto p : result){
        cout<<p<<" ";
    }
    return 0;
}