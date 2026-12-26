// STATUS: MATCH (while (!x->isnil) under /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [Containers] Hands out the first node of a sorted tree whose 16-bit key is not smaller than a number.
// NAME: Map_LowerBoundShort_00bd6310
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
    while (!x->isnil) {
        if (x->key < *kp) {
            x = x->right;
        } else {
            y = x;
            x = x->left;
        }
    }
    *out = y;
}
