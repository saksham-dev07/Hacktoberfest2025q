// C++ program to flip a binary tree 
// using recursion
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
	Node(int x) {
     	data = x; 
      	left = right = nullptr;
    }
};

// method to flip the binary tree iteratively
Node* flipBinaryTree(Node* root) {
  
    // Base cases
    if (root == nullptr)
        return root;
    if (root->left == nullptr && root->right == nullptr)
        return root;

    // Recursively call the same method
    Node* flippedRoot = flipBinaryTree(root->left);

    // Rearranging main root Node after returning
    // from recursive call
    root->left->left = root->right;
    root->left->right = root;
    root->left = root->right = nullptr;

    return flippedRoot;
}

// Iterative method to do level order traversal
// line by line
void printLevelOrder(Node *root) {
  
    // Base Case
    if (root == nullptr)  return;

    // Create an empty queue for 
  	// level order traversal
    queue<Node *> q;

    // Enqueue Root and initialize height
    q.push(root);

    while (1) {
      
        // nodeCount (queue size) indicates number
        // of nodes at current level.
        int nodeCount = q.size();
        if (nodeCount == 0)
            break;

        // Dequeue all nodes of current level and
        // Enqueue all nodes of next level
        while (nodeCount > 0) {
            Node *node = q.front();
            cout << node->data << " ";
            q.pop();
            if (node->left != nullptr)
                q.push(node->left);
            if (node->right != nullptr)
                q.push(node->right);
            nodeCount--;
        }
        cout << endl;
    }
}

int main() {
  
  	// Make a binary tree
	//
 	//  	  1
    //       / \
    //      2   3
    //         / \
    //        4   5 
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(4);
    root->right->right = new Node(5);


    root = flipBinaryTree(root);
    printLevelOrder(root);
    return 0;
}
