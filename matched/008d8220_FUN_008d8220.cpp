// STATUS: MATCH
// DOES: [Core] Destroys one counted reference, or a list of them, and frees the memory if asked to.
// NAME: NodeRef_Delete_008d8220
extern "C" void __stdcall FUN_008d8220_Free(void* p, void* heap);
extern "C" void __stdcall FUN_008d8220_VecDel(void* p, unsigned int size, unsigned int count, void* dtor);
extern "C" void FUN_008d8220_ElemDtor();
extern void* g_heap_008d8220;
struct Obj8d8220 {
    void Dtor();
    Obj8d8220* DelFn(unsigned char flags);
};
// FUNCTION: 008d8220
Obj8d8220* Obj8d8220::DelFn(unsigned char flags) {
    if (flags & 2) {
        Obj8d8220* base = (Obj8d8220*)((char*)this - 4);
        unsigned int count = *(unsigned int*)((char*)this - 4);
        FUN_008d8220_VecDel(this, 4, count, (void*)&FUN_008d8220_ElemDtor);
        if (flags & 1) {
            FUN_008d8220_Free(base, g_heap_008d8220);
        }
        return base;
    }
    this->Dtor();
    if (flags & 1) {
        FUN_008d8220_Free(this, g_heap_008d8220);
    }
    return this;
}
