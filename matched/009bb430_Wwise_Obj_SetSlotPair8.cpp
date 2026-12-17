// STATUS: MATCH (early return >= 8)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    char pad[0x90];
    float a[8];
    float b[8];
    int SetSlotPair8(unsigned int idx, float va, float vb);
};
// FUNCTION: 009bb430
int Obj::SetSlotPair8(unsigned int idx, float va, float vb) {
    if (idx >= 8) {
        return 2;
    }
    a[idx] = va;
    b[idx] = vb;
    return 1;
}
