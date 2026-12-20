// STATUS: 41.1% (from twin 008df5d0)
extern "C" void __stdcall FUN_007fd020_Free(void* p, void* heap);
extern "C" void __stdcall FUN_007fd020_VecDel(void* p, unsigned int size, unsigned int count, void* dtor);
extern "C" void FUN_007fd020_ElemDtor();
extern void* g_heap_007fd020;
struct Obj8d8220 {
    void Dtor();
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
