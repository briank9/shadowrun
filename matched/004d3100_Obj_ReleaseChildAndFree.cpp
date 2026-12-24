// STATUS: MATCH
// DOES: [Core] Destroys the object that a holder owns and frees the holder when asked to.
// NAME: OwnedPointer_DeletingDestructor
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" int g_PtrArrayAlloc;

struct Child {
    virtual void Release(int flag);
};

struct Obj {
    char pad_0[4];
    Child* child;
    Obj* ReleaseChildAndFree(unsigned char flag);
};

// FUNCTION: 0x004d3100
Obj* Obj::ReleaseChildAndFree(unsigned char flag)
{
    Child* c = child;
    if (c != 0) {
        c->Release(1);
    }
    if (flag & 1) {
        Fn466680(this, g_PtrArrayAlloc);
    }
    return this;
}
