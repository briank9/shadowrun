// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Walks up from a sound object to its parents until one has its own setting (object at the field that the code calls inner) and returns it; stops at an object that is set to do so.
// NAME: Wwise::Node_FindOverride
struct Inner {
    char pad[0x24];
    int val;
};
struct Node {
    char pad0[0x10];
    Node* parent;
    char pad1[0x68];
    Inner* inner;
    char pad2[0x8];
    unsigned char flags;
    bool FindFirstActiveValue(int* out);
};
// FUNCTION: 009b5f90
bool Node::FindFirstActiveValue(int* out) {
    Node* p = this;
    while (p != 0) {
        if (p->inner != 0) {
            *out = p->inner->val;
            return true;
        }
        if (p->flags & 1) {
            break;
        }
        p = p->parent;
    }
    return false;
}
