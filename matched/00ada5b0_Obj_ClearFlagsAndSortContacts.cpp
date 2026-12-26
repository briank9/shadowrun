// STATUS: MATCH
// DOES: [Physics] Splits an island at once in the thread that solves it.
// NAME: hkMt_SplitIslandNow
struct PtrArray {
    void** data; int size; unsigned cap;
    PtrArray() : data(0), size(0), cap(0x80000000) {}
};
struct Entry {
    char pad_0[0x18];
    void* f18;
    char pad_1c[0xb];
    unsigned char flags;   // +0x27
    void Nop();            // 0xad1030
};
void Collect(Entry* e, void* a, void* b, PtrArray* out);   // 0xacf250

// FUNCTION: 00ada5b0
void Obj_ClearFlagsAndSortContacts(Entry* e, void* pool) {
    PtrArray arr;
    e->flags &= 0xfc;
    e->Nop();
    Collect(e, e->f18, pool, &arr);
}
