// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Empties the texture cache of the device object and lets go of the device and of Direct3D.
// NAME: XuiRenderDevice_Reset
struct HashTable {
    int dummy;
    void ClearAllBuckets();
};

static inline void ReleaseVt(void* p) {
    void** vt = *(void***)p;
    ((void (__stdcall*)(void*))vt[2])(p);
}

struct Obj {
    char pad_0[8];
    void* p8;
    void* pc;
    char pad_10[0x3c];
    HashTable table;
    void Dtor_ReleaseTwoRefs();
};

// FUNCTION: 00bab019
void Obj::Dtor_ReleaseTwoRefs() {
    table.ClearAllBuckets();
    void* p = pc;
    if (p != 0) {
        ReleaseVt(p);
    }
    p = p8;
    pc = 0;
    if (p != 0) {
        ReleaseVt(p);
    }
    p8 = 0;
}
