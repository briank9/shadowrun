// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e1320
// STATUS: MATCH
// DOES: [Audio] If the value at +0x18 of the object is not zero, calls virtual function 01 of the argument with the value at +0x18 and clears +0x18.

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
