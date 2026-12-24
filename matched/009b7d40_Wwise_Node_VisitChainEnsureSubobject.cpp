// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node {
    char pad0[0x10]; Node* next; char pad14[0x68]; int f7c; char pad80[0x8]; unsigned char f88;
    void Ensure(int b, int a, bool c);
    void VisitChain(int a, int b, bool c);
};
// FUNCTION: 009b7d40
void Node::VisitChain(int a, int b, bool c)
{
    for (Node* p = this; p; p = p->next) {
        p->Ensure(b, a, c);
        if (p->f7c != 0 || (p->f88 & 1)) break;
    }
}
