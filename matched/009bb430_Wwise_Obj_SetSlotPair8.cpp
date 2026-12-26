// STATUS: MATCH (early return >= 8)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores how much something blocks the sound of a game object for one of 8 listeners (two values).
// NAME: Wwise::GameObject_SetObstruction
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
