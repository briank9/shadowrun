// STATUS: MATCH
// DOES: [Core] Goes to the next entry of a sorted tree.
// NAME: Tree_Next_0067af10
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char value[0x6c];
    unsigned char color;
    bool isNil;
};

struct TreeIterator {
    Node* current;
    void Next();
};

// FUNCTION: 0067af10
void TreeIterator::Next() {
    if (current->isNil)
        return;
    if (!current->right->isNil) {
        Node* next = current->right;
        while (!next->left->isNil)
            next = next->left;
        current = next;
    } else {
        Node* next = current->parent;
        while (!next->isNil && current == next->right) {
            current = next;
            next = next->parent;
        }
        current = next;
    }
}
