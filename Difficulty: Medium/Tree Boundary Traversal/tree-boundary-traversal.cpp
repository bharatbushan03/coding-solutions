/* Structure of a Binary Tree node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  private:
    void leftSide(Node* root, vector<int>& ans) {
        if (!root) return;
        if (!root->left && !root->right) return;
        ans.push_back(root->data);
        if (root->left) leftSide(root->left, ans);
        else leftSide(root->right, ans);
    }
    
    void rightSide(Node* root, vector<int>& ans) {
        if (!root) return;
        if (!root->left && !root->right) return;
        if (root->right) rightSide(root->right, ans);
        else rightSide(root->left, ans);
        ans.push_back(root->data);
    }
    
    void leafNodes(Node* root, vector<int>& ans) {
        if (!root) return;
        leafNodes(root->left, ans);
        if (!root->left && !root->right) ans.push_back(root->data);
        leafNodes(root->right, ans);
    }
    
  public:
    vector<int> boundaryTraversal(Node *root) {
        vector<int> ans;
        if (!root) return ans;
        ans.push_back(root->data);
        if (!root->left && !root->right) return ans;
        leftSide(root->left, ans);
        leafNodes(root, ans);
        rightSide(root->right, ans);
        
        return ans;
    }
};