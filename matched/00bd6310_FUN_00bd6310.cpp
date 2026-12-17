// STATUS: 82.8% tree lower_bound; original shares one exit block (jumps to it from the first isnil test), ours duplicates it
struct Unl6894_TNode {
    Unl6894_TNode* left;
    Unl6894_TNode* parent;
    Unl6894_TNode* right;
    unsigned short key;
    char pad_e[7];
    char isnil;
};
struct Unl6894_TMap {
    char pad_0[4];
    Unl6894_TNode* head;
    void LowerBound(Unl6894_TNode** out, const unsigned short* kp);
};

// FUNCTION: 00bd6310
void Unl6894_TMap::LowerBound(Unl6894_TNode** out, const unsigned short* kp) {
    Unl6894_TNode* y = head;
    Unl6894_TNode* x = head->parent;
    if (!x->isnil) {
        unsigned short k = *kp;
        do {
            if (x->key < k) {
                x = x->right;
            } else {
                y = x;
                x = x->left;
            }
        } while (!x->isnil);
    }
    *out = y;
}
