// STATUS: MATCH
// DOES: [Core] Destroys one shared reference or an array of them.
// NAME: RefArray_Delete_008df5d0
extern "C" void __stdcall FUN_008df5d0_Free(void* p, void* heap);
extern "C" void __stdcall FUN_008df5d0_VecDel(void* p, unsigned int size, unsigned int count, void* dtor);
extern "C" void FUN_008df5d0_ElemDtor();
extern void* g_heap_008df5d0;
struct Obj8d8220 {
    void Dtor();
    Obj8d8220* DelFn(unsigned char flags);
};
// FUNCTION: 008df5d0
Obj8d8220* Obj8d8220::DelFn(unsigned char flags) {
    if (flags & 2) {
        Obj8d8220* base = (Obj8d8220*)((char*)this - 4);
        unsigned int count = *(unsigned int*)((char*)this - 4);
        FUN_008df5d0_VecDel(this, 4, count, (void*)&FUN_008df5d0_ElemDtor);
        if (flags & 1) {
            FUN_008df5d0_Free(base, g_heap_008df5d0);
        }
        return base;
    }
    this->Dtor();
    if (flags & 1) {
        FUN_008df5d0_Free(this, g_heap_008df5d0);
    }
    return this;
}
