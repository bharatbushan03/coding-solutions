/*
Definition for Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    void length(Node* root, int& l, int& r, int i) {
        if (!root) return;
        l = min(l, i);
        r = max(r, i);
        length(root->left, l, r, i-1);
        length(root->right, l, r, i+1);
    }
    vector<int> bottomView(Node *root) {
        int l=0, r=0;
        length(root, l, r, 0);
        
        vector<int> ans(r-l+1);
        
        queue<pair<Node*, int>> q;
        q.push({root, 0});
        
        while (!q.empty()) {
            auto p = q.front();
            q.pop();
            Node* curr = p.first;
            int idx = p.second;
            if (curr->left) q.push({curr->left, idx-1});
            if (curr->right) q.push({curr->right, idx+1});
            
            ans[idx-l] = curr->data; 
        }
        
        // cout << l << " " << r << endl;
        
        return ans;
    }
};