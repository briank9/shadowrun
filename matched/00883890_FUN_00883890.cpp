// STATUS: 82.8% original keeps the end-of-loop isnil exit jumping to one shared store; ours duplicates the store out of line
// Thiscall lower_bound on a VS2005-style tree of unsigned-short keys: head at this+4, root = head->parent,
// node layout left +0, parent +4, right +8, key word +0xc, isnil byte +0x21. Result stored through the out pointer.
struct Node883890 {
    Node883890* left;
    Node883890* parent;
    Node883890* right;
    unsigned short key;
    char pad_e[0x13];
    char isnil;
};
struct Tree883890 {
    int pad_0;
    Node883890* head;
    void Lbound(Node883890** out, const unsigned short* kp);
};
// FUNCTION: 00883890 ?Lbound@Tree883890@@QAEXPAPAUNode883890@@PBG@Z
void Tree883890::Lbound(Node883890** out, const unsigned short* kp)
{
    Node883890* y = head;
    Node883890* x = head->parent;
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
