/* Node Structure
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
  public:
    bool isleaf(Node* root) {
		return root && !root->left && !root->right;
	}
	void left(Node* root, vector<int> &ans) {
		Node *curr = root->left;
		while (curr) {
			if (!isleaf(curr)) {
				ans.push_back(curr->data);
			}
			if (curr->left) {
				curr = curr->left;
			}
			else {
				curr = curr->right;
			}
		}
	}
	void leaf(Node* root, vector<int>&ans) {
		if (!root) return ;

		if (isleaf(root)) {
			ans.push_back(root->data);
			return ;
		}
		leaf(root->left, ans);
		leaf(root->right, ans);
	}
	void right(Node* root, vector<int> &ans) {
		Node *curr = root->right;
		vector<int>temp;
		while (curr) {
			if (!isleaf(curr)) {
				temp.push_back(curr->data);
			}
			if (curr->right) {
				curr = curr->right;
			}
			else {
				curr = curr->left;
			}
		}
		for (int i = temp.size() - 1 ; i >= 0 ; i--) {
			ans.push_back(temp[i]);
		}
	}
	vector<int> boundaryTraversal(Node *root) {
		// code here
		vector<int>ans;
		if (!root) return ans;
		if (!isleaf(root)) ans.push_back(root->data);
		left(root, ans);
		leaf(root, ans);
		right(root, ans);
		return ans;
	}
};