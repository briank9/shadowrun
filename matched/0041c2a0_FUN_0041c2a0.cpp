// STATUS: MATCH (from twin 008df5d0)
// DOES: [Network] Destroys the record of a dedicated server, or an array of them, and frees the memory when asked.
// NAME: ServerRecord_DeletingDestructor
extern "C" void __stdcall FUN_0041c2a0_Free(void* p, void* heap);
extern "C" void __stdcall FUN_0041c2a0_VecDel(void* p, unsigned int size, unsigned int count, void* dtor);
extern "C" void FUN_0041c2a0_ElemDtor();
extern void* g_heap_0041c2a0;
struct Obj8d8220 {
    void Dtor();
    Obj8d8220* DelFn(unsigned char flags);
};
// FUNCTION: 0041c2a0
Obj8d8220* Obj8d8220::DelFn(unsigned char flags) {
    if (flags & 2) {
        Obj8d8220* base = (Obj8d8220*)((char*)this - 4);
        unsigned int count = *(unsigned int*)((char*)this - 4);
        FUN_0041c2a0_VecDel(this, 328, count, (void*)&FUN_0041c2a0_ElemDtor);
        if (flags & 1) {
            FUN_0041c2a0_Free(base, g_heap_0041c2a0);
        }
        return base;
    }
    this->Dtor();
    if (flags & 1) {
        FUN_0041c2a0_Free(this, g_heap_0041c2a0);
    }
    return this;
}
