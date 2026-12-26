// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e12c0
// STATUS: MATCH
// DOES: [Audio] If the value at +0x04 of the object is not zero, calls virtual function 01 of the argument with the value at +0x04 and clears +0x04.

struct IAlloc {
    virtual void V0();
    virtual void Free(void* p);
};

struct Obj {
    unsigned char pad[4];
    void* ptr;
    void Release(IAlloc* alloc) {
        if (ptr) {
            alloc->Free(ptr);
            ptr = 0;
        }
    }
};

void (Obj::*g_keep)(IAlloc*) = &Obj::Release;
