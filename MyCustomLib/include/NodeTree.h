#ifndef NODETREE_H
#define NODETREE_H

template <typename T>
class NodeTree {
private:
    struct Node {
        T data;
        Node* left;
        Node* right;
        Node(T val) : data(val), left(nullptr), right(nullptr) {}
    };
    Node* root;

    Node* plant(Node* node, T value) {
        if (!node) return new Node(value);
        if (value < node->data) node->left = plant(node->left, value);
        else if (value > node->data) node->right = plant(node->right, value);
        return node;
    }

public:
    NodeTree() : root(nullptr) {}
    
    void plant(T value) {
        root = plant(root, value);
    }
    
    bool searchNode(T value) {
        Node* temp = root;
        while (temp) {
            if (temp->data == value) return true;
            temp = (value < temp->data) ? temp->left : temp->right;
        }
        return false;
    }
};

#endif