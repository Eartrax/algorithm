#include<iostream>
#include<queue>
using namespace std;
struct TreeNode{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x):val(x),left(NULL),right(NULL){}
};
int main(){
    TreeNode *root = new TreeNode(4);
    root -> left = new TreeNode(2);
    root -> right = new TreeNode(6);
    root -> left -> left = new TreeNode(1);
    queue<TreeNode*> que;
    que.push(root);
    while(!que.empty()){
        TreeNode *cur = que.front();
        cout<<cur->val;
        que.pop();
        if(cur -> left){
            que.push(cur -> left);
        }
        if(cur -> right){
            que.push(cur -> right);
        }
    }
    return 0;
}