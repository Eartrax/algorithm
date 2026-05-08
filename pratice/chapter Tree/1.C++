#include<iostream>
#include<vector>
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


    return 0;
}