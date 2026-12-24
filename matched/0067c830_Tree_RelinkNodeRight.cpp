// STATUS: MATCH
// DOES: [Core] Turns a part of a sorted tree to the left to keep it balanced.
// NAME: Tree_RotateLeft_0067c830
struct Node {
    Node *left, *parent, *right;
    char value[0x148 - 0xc];
    unsigned char color;
    bool isNil;
};
struct Tree {
    int compare;
    Node* head;
    void RotateLeft(Node* node);
};

// FUNCTION: 0067c830
void Tree::RotateLeft(Node* node) {
    Node* pivot = node->right;
    node->right = pivot->left;
    if (!pivot->left->isNil)
        pivot->left->parent = node;
    pivot->parent = node->parent;
    if (node == head->parent)
        head->parent = pivot;
    else if (node == node->parent->left)
        node->parent->left = pivot;
    else
        node->parent->right = pivot;
    pivot->left = node;
    node->parent = pivot;
}
