/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
    int solveMaxDepth(Node* root) {

        queue<Node*> q;
        q.push(root);

        int level = 0;
        while (!q.empty()) {
            int size = q.size();
            for (int i = 0; i < size; i++) {

                Node* front = q.front();
                q.pop();

                for (auto child : front->children) {
                    q.push(child);
                }
            }
            level++;
        }
        return level;
    }

public:
    int maxDepth(Node* root) {
        if (root == NULL) {
            return 0;
        }
        return solveMaxDepth(root);
    }
};