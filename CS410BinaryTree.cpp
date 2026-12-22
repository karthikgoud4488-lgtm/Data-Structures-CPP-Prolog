#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

int main() {
    Node* root = new Node(2);

    root->left = new Node(1);
    root->right = new Node(6);

    root->right->left = new Node(4);
    root->right->right = new Node(7);

    root->right->left->left = new Node(3);
    root->right->left->right = new Node(5);

    cout << "Root: " << root->data << endl;
    cout << "Left child of 2: " << root->left->data << endl;
    cout << "Right child of 2: " << root->right->data << endl;
    cout << "Left child of 6: " << root->right->left->data << endl;
    cout << "Right child of 6: " << root->right->right->data << endl;
    cout << "Left child of 4: " << root->right->left->left->data << endl;
    cout << "Right child of 4: " << root->right->left->right->data << endl;

    delete root->right->left->left;
    delete root->right->left->right;
    delete root->right->left;
    delete root->right->right;
    delete root->right;
    delete root->left;
    delete root;

    return 0;
}
