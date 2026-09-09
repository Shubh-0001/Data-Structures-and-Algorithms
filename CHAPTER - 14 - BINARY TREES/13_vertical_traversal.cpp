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


vector<vector<int>> findVertical(TreeNode* root){
    map<int , map<int , multiset<int>>> nodes;
    queue<pair<TreeNode* , pair<int ,int>>> todo;
    todo.push({root , {0,0}});

    while(!todo.empty()){
        auto p = todo.front();
        todo.pop();

        TreeNode* temp = p.first;
        int x = p.second.first;
        int y = p.second.second;

        nodes[x][y].insert(temp->val);

        if(temp->left){
            todo.push({temp->left , {x-1 , y+1}});
        }
        if(temp->right){
            todo.push({temp->right , {x+1 , y+1}});
        }
    }
    vector<vector<int>> ans ;
    for(auto p : nodes){
        vector<int> cols;
        for(auto c : p.second){
            cols.insert(cols.end(),c.second.begin() , c.second.end());
        }
        ans.push_back(cols);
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

    vector<vector<int>> vertical = findVertical(root);
    for(auto x : vertical){
        for(auto y : x){
            cout<<y<<" ";
        }
    }
    return 0;
}