/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* parent;
};
*/

class Solution {
   public:
    Node* lowestCommonAncestor(Node* p, Node* q) {
        // Return null immediately if either input node is invalid
        if (p == nullptr || q == nullptr) {
            return nullptr;
        }

        Node* currentP = p;
        Node* currentQ = q;

        // Move up the tree until both pointers meet at the common ancestor
        while (currentP != currentQ) {
            // Advance currentP up, or redirect to 'q' if it hits the top (null)
            if (currentP == nullptr) {
                currentP = q;
            } else {
                currentP = currentP->parent;
            }

            // Advance currentQ up, or redirect to 'p' if it hits the top (null)
            if (currentQ == nullptr) {
                currentQ = p;
            } else {
                currentQ = currentQ->parent;
            }
        }

        // When they match, currentP holds the lowest common ancestor
        return currentP;
    }
};