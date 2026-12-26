// STATUS: MATCH
// DOES: [Physics] Forbids two sets of groups to touch; with no groups at all it sets the usual answer to no.
// NAME: hkGroupCollisionFilter_disableCollisionGroups
struct MemMgrPool {
    char pad_0[0x30];
    unsigned char flag;
    unsigned int bits[32];
    void Clear(unsigned int a, unsigned int b);
};

// FUNCTION: 00b57a00
void MemMgrPool::Clear(unsigned int a, unsigned int b) {
    if (a == 0 && b == 0) {
        flag = 0;
        return;
    }
    for (int i = 0; i < 32; i++) {
        unsigned int m = 1u << i;
        if (a & m) bits[i] &= ~b;
        if (b & m) bits[i] &= ~a;
    }
}
