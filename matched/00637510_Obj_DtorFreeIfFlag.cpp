// STATUS: MATCH
struct Lst {
    void ClearNodes();
};

extern "C" void Wrap_FreeWithAllocator(void* p);

struct Obj {
    char pad_0[4];
    Lst sub;
    Obj* DtorFreeIfFlag(unsigned char flag);
};

// FUNCTION: 00637510
Obj* Obj::DtorFreeIfFlag(unsigned char flag)
{
    sub.ClearNodes();
    if (flag & 1) {
        Wrap_FreeWithAllocator(this);
    }
    return this;
}
