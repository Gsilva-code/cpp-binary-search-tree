#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

bool searchBST(Node* root, int target) {
    if (root == nullptr) {
        return false;
    }

    if (root->data == target) {
        return true;
    }
    else if (target < root->data) {
        return searchBST(root->left, target);
    }
    else {
        return searchBST(root->right, target);
    }
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);
    root->right->left = new Node(60);
    root->right->right = new Node(80);

 int target = 50;

   if (searchBST(root, target)) {
        cout << target << " was found!" << endl;
    } else {
        cout << target << " was not found." << endl;
    }

    return 0;
}