// STATUS: MATCH
// DOES: [Core] Goes one entry back in a sorted tree.
// NAME: Tree_StepBack_006a1f20
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char pad_c[0x79 - 0xc];
    bool nil;
};
struct Iterator {
    Node* ptr;
    void Decrement();
};

// FUNCTION: 006a1f20
void Iterator::Decrement()
{
    if (ptr->nil) {
        ptr = ptr->right;
    } else if (!ptr->left->nil) {
        Node* p = ptr->left;
        while (!p->right->nil)
            p = p->right;
        ptr = p;
    } else {
        Node* p = ptr->parent;
        while (!p->nil && ptr == p->left) {
            ptr = p;
            p = p->parent;
        }
        if (!ptr->nil)
            ptr = p;
    }
}
