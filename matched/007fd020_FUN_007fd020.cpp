// STATUS: MATCH
// DOES: [Core] Destroys a record that holds on to a resource, or a list of such records, and frees the memory if asked to.
// NAME: ResourceHolder_DeletingDtor
extern "C" void __stdcall FUN_007fd020_Free(void* p, void* heap);
extern "C" void __stdcall FUN_007fd020_VecDel(void* p, unsigned int size, unsigned int count, void* dtor);
extern "C" void FUN_007fd020_ElemDtor();
extern void* g_heap_007fd020;
struct Closer { virtual void v0(); virtual void Close(); };
struct Released { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };
struct Ref {
    Released* p;
    Released* Get();   // 0x6a4f30
    void Clear() { Released* r = Get(); if (r) { r->Release(); p = 0; } }
};
struct Obj8d8220 {
    bool owns;
    Closer* closer;
    Ref ref;
    void Dtor() {
        if (owns) {
            owns = false;
            if (closer) {
                closer->Close();
                closer = 0;
            }
        } else {
            ref.Clear();
        }
    }
    Obj8d8220* DelFn(unsigned char flags);
};
// FUNCTION: 007fd020
Obj8d8220* Obj8d8220::DelFn(unsigned char flags) {
    if (flags & 2) {
        Obj8d8220* base = (Obj8d8220*)((char*)this - 4);
        unsigned int count = *(unsigned int*)((char*)this - 4);
        FUN_007fd020_VecDel(this, 12, count, (void*)&FUN_007fd020_ElemDtor);
        if (flags & 1) {
            FUN_007fd020_Free(base, g_heap_007fd020);
        }
        return base;
    }
    this->Dtor();
    if (flags & 1) {
        FUN_007fd020_Free(this, g_heap_007fd020);
    }
    return this;
}
