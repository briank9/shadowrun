// STATUS: MATCH
// Wwise::Dtor_ReleaseTwoChildren
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the two buffers of the second group of delay lines of the reverb effect.
// NAME: Wwise::ReverbCombs16_Term

struct Allocator {
    virtual void v0();
    virtual void Free(void* p);
};

struct Obj {
    int pad0[2];
    void* p1;
    unsigned char pad1[0x1b0 - 0xc];
    void* p2;

    void Release(Allocator* alloc);
};

// FUNCTION: 009e3050
void Obj::Release(Allocator* alloc) {
    if (p1) {
        alloc->Free(p1);
        p1 = 0;
    }
    if (p2) {
        alloc->Free(p2);
        p2 = 0;
    }
}
