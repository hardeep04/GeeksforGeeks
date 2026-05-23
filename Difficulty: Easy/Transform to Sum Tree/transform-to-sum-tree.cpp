/* Structure for Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    int sum(Node *root){
        if(!root) return 0;
        if(!root->left && !root->right) return root->data;
        return sum(root->left) + sum(root->right) + root->data;
    }
    void toSumTree(Node *root) {
        // code here
        if(!root->left && !root->right){
            root->data = 0;
            return;
        }
        root->data = sum(root) - root->data;
        if(root->left) toSumTree(root->left);
        if(root->right) toSumTree(root->right);
    }
};