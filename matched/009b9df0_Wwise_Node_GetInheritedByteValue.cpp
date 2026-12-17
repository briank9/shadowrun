// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b9df0
// STATUS: 98.4%
struct Node {
    char pad0[0x10];
    Node* parent;
    char pad14[0x46];
    unsigned char valA;
    char valB;
    unsigned char flags;
    unsigned char GetInheritedByteValue(char* out);
};
unsigned char Node::GetInheritedByteValue(char* out) {
    Node* cur = this;
    Node* p = cur->parent;
    while (p && (cur->flags & 8) == 0) {
        cur = p;
        p = cur->parent;
    }
    *out = (cur->flags & 4) ? cur->valB : 0;
    return cur->valA;
}
