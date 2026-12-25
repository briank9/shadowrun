// STATUS: MATCH
// DOES: [Network] Deleting destructor: destroys the part at offset 0x44 and frees the memory.
struct Lst {
    void DrainNodes();
};

extern "C" void Wrap_FreeWithAllocator(void* p);

struct Obj {
    char pad_0[0x44];
    Lst sub;
    Obj* DrainAndMaybeFree(unsigned char flag);
};

// FUNCTION: 00656d30
Obj* Obj::DrainAndMaybeFree(unsigned char flag)
{
    sub.DrainNodes();
    if (flag & 1) {
        Wrap_FreeWithAllocator(this);
    }
    return this;
}
