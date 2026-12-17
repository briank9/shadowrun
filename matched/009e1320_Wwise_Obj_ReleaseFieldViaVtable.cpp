// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e1320
// STATUS: MATCH

struct IAlloc {
    virtual void V0();
    virtual void Free(void* p);
};

struct Obj {
    unsigned char pad[24];
    void* ptr;
    void Release(IAlloc* alloc) {
        if (ptr) {
            alloc->Free(ptr);
            ptr = 0;
        }
    }
};

void (Obj::*g_keep)(IAlloc*) = &Obj::Release;
