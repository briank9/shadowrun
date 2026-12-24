// STATUS: MATCH
// DOES: [App] Creates the textures for the pictures of a movie: brightness, two colour parts and transparency.
// NAME: MoviePlayer_CreateTextures
struct Desc { int a, b; };

struct OutSlot {
    void* p[4];             // 0x00
    void* q[4];             // 0x10
};

struct InEntry {
    int used;
    int a;
    int b;
};

struct InSlot {
    InEntry e[4];
};

struct SlotOwner {
    char pad_0[0x2c];
    OutSlot outs[3];        // 0x2c
    int count;              // 0x8c
    Desc descA;             // 0x90
    Desc descB;             // 0x98
    char pad_a0[4];
    InSlot ins[3];          // 0xa4
    bool Create(Desc d, int size, int kind, void** out, int* a, int* b, void** q);  // 0x731a00
    bool InitBuffers();     // 0x731b30
    void ReleaseAll();      // 0x731740
    bool Init();
};

// FUNCTION: 00731c20
bool SlotOwner::Init()
{
    int n = count;
    for (int i = 0; i < n; i++) {
        outs[i].p[0] = 0;
        outs[i].p[2] = 0;
        outs[i].p[1] = 0;
        outs[i].p[3] = 0;
        if (ins[i].e[0].used && !Create(descA, 0x32, 2, &outs[i].p[0], &ins[i].e[0].a, &ins[i].e[0].b, &outs[i].q[0]))
            goto fail;
        if (ins[i].e[1].used && !Create(descB, 0x32, 2, &outs[i].p[1], &ins[i].e[1].a, &ins[i].e[1].b, &outs[i].q[1]))
            goto fail;
        if (ins[i].e[2].used && !Create(descB, 0x32, 2, &outs[i].p[2], &ins[i].e[2].a, &ins[i].e[2].b, &outs[i].q[2]))
            goto fail;
        if (ins[i].e[3].used && !Create(descA, 0x32, 2, &outs[i].p[3], &ins[i].e[3].a, &ins[i].e[3].b, &outs[i].q[3]))
            goto fail;
    }
    if (!InitBuffers()) {
fail:
        ReleaseAll();
        return false;
    }
    return true;
}
