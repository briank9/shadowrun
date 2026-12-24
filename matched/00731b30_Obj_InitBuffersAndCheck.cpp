// STATUS: MATCH
// DOES: [Core] Clears and creates the four buffers of the third output slot; the fourth only when its input entry is in use. Returns false when one fails.
struct Desc { int a, b; };
struct OutSlot { void* p[4]; void* q[4]; };
struct InEntry { int used; int a; int b; };
struct InSlot { InEntry e[4]; };
struct Obj {
    char pad_0[0x2c];
    OutSlot outs[3];        // 0x2c
    int count;              // 0x8c
    Desc descA;             // 0x90
    Desc descB;             // 0x98
    char pad_a0[4];
    InSlot ins[3];          // 0xa4
    bool Create(Desc d, int size, int kind, void** out, int* a, int* b, void** q);  // 0x731a00
    bool InitBuffers();     // 0x731b30
};
// FUNCTION: 00731b30
bool Obj::InitBuffers()
{
 int i = 2;
    outs[i].p[0] = 0; outs[i].p[2] = 0; outs[i].p[1] = 0; outs[i].p[3] = 0;
    if (!Create(descA, 0x32, 0, &outs[i].p[0], 0, 0, &outs[i].q[0])) return false;
    if (!Create(descB, 0x32, 0, &outs[i].p[1], 0, 0, &outs[i].q[1])) return false;
    if (!Create(descB, 0x32, 0, &outs[i].p[2], 0, 0, &outs[i].q[2])) return false;
    if (ins[0].e[3].used && !Create(descA, 0x32, 0, &outs[i].p[3], 0, 0, &outs[i].q[3])) return false;

    return true;
}
