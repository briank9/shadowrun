// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00883890
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Core] Finds the first entry of a search tree whose key is not smaller than the wanted one.
// NAME: Tree_LowerBound_00883890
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
void Tree883890::Lbound(Node883890** out, const unsigned short* kp)
{
    Node883890* y = head;
    Node883890* x = y->parent;
    while (!x->isnil) {
        if (x->key < *kp) x = x->right;
        else { y = x; x = x->left; }
    }
    *out = y;
}
