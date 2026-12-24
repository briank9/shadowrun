// STATUS: MATCH
// DOES: [Rendering] Destroys one placed part of a group, or a list of them, and frees the memory if asked to.
// NAME: AggregatePart_Delete
void __stdcall ArrayDtor(void* self, unsigned size, unsigned count, void* fn);
void __stdcall FreeWithCtx(void* p, void* ctx);
void ElemDtor(void* p);
extern void* g_heapCtx;

struct Member {
    void Dtor();
};

struct Obj {
    char pad_0[0x64];
    Obj* DelDtor(unsigned char flags);
};

// FUNCTION: 008d74c0
Obj* Obj::DelDtor(unsigned char flags) {
    if (flags & 2) {
        char* base = (char*)this - 0x10;
        ArrayDtor(this, 0x70, *(unsigned*)base, (void*)&ElemDtor);
        if (flags & 1) FreeWithCtx(base, g_heapCtx);
        return (Obj*)base;
    }
    ((Member*)(pad_0 + 0x64))->Dtor();
    if (flags & 1) FreeWithCtx(this, g_heapCtx);
    return this;
}
