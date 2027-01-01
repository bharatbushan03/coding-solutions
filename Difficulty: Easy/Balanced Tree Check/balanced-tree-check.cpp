/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int height(Node* root) {
        if (!root) return 0;
        int l = height(root->left);
        int r = height(root->right);
        
        if (l == -1 || r == -1) return -1;
        if (abs(l-r) > 1) return -1;
        
        return 1 + max(l, r);
    }
    bool isBalanced(Node* root) {
        return height(root) == -1? false : true;
    }
};