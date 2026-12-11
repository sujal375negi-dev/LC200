/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    int countnodes(TreeNode* root)
    {
        if(root==NULL)
        return 0;

        int left=countnodes(root->left);
        int right=countnodes(root->right);

        return 1+left+right;
    }

    bool isCBT(TreeNode*root,long long i,int total)
    {
        if(root==NULL)
        return true;

        if(i>=total)
        return false;

        bool nleft=isCBT(root->left,2*i+1,total);
        bool nright=isCBT(root->right,2*i+2,total);

        return nleft&&nright;
    }
    bool isCompleteTree(TreeNode* root) 
    {
        int total=countnodes(root);
        long long i=0;
        return isCBT(root,i,total);
    }
};