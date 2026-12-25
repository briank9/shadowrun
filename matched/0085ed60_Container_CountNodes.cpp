// STATUS: MATCH
// DOES: [Containers] Returns the next free number: the 16-bit number of the last entry plus one, or zero for an empty list.
struct CNode { char pad_0[0x14]; int v14; };
struct CLink { char pad_0[8]; CNode* node; };
struct CTop { char pad_0[4]; CLink* link; };
struct Container {
    char pad_0[8];
    CTop* top;   // +0x8
    unsigned int count;   // +0xc
    unsigned int CountNodes();
};
// FUNCTION: 0085ed60
unsigned int Container::CountNodes() {
    unsigned int r = 0;
    if (count > 0) {
        r = (top->link->node->v14 + 1) & 0xffff;
    }
    return r;
}
