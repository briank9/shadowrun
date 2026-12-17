// STATUS: MATCH
// Wwise::Node_GetRootIdAndValue
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    int pad0[4];
    Node* parent;
    unsigned char pad1[0x5c - 0x14];
    unsigned char flags;
    unsigned char pad2[0x84 - 0x5d];
    unsigned short id;
    unsigned short val;

    unsigned int GetRootIdAndValue(unsigned int& outId);
};

// FUNCTION: 009b6b80
unsigned int Node::GetRootIdAndValue(unsigned int& outId) {
    Node* p = this;
    while (!(p->flags & 1) && p->parent) {
        p = p->parent;
    }
    outId = p->id;
    return p->val;
}
