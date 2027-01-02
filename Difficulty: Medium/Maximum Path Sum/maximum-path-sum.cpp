/* Structure of binary tree node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int MaxPath(Node* root, int& maxi) {
        if (!root) return 0;
        int leftSum = max(0, MaxPath(root->left, maxi));
        int rightSum = max(0, MaxPath(root->right, maxi));
        
        maxi = max(maxi, root->data + leftSum + rightSum);
        
        return root->data + max(leftSum, rightSum);
    }
    int findMaxSum(Node *root) {
        int maxi = INT_MIN;
        maxi = max(maxi, MaxPath(root, maxi));
        return maxi;
    }
};