// STATUS: 91.9% cl 13.10 /O2 /Gy; exact 62/62B, ebx/ebp/edi arg hoist order differs
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    char pad0[0x10];
    Node* next;
    char pad14[0x68];
    int f7c;
    char pad80[0x8];
    unsigned char f88;
    void EnsureSubobject(int a, int b, int c);
    void VisitChain(int a, int b, int c);
};

// FUNCTION: 009b7d40
void Node::VisitChain(int a, int b, int c) {
    Node* p = this;
    while (p) {
        p->EnsureSubobject(a, b, c);
        if (p->f7c != 0 || (p->f88 & 1) != 0)
            break;
        p = p->next;
    }
}
