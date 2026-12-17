// STATUS: 31.2% original has the error block as fall-through and one shared store+ret tail; ours duplicates the tail
struct Obj {
    int pad[31];
    Obj* Init();
};

void* __stdcall Mem_Alloc124(unsigned size);

// FUNCTION: 00ba46bd
long __stdcall Obj_Create(Obj** out)
{
    if (out == 0) return 0x80070057;
    Obj* p = 0;
    void* m = Mem_Alloc124(0x7c);
    if (m) p = ((Obj*)m)->Init();
    *out = p;
    return p ? 0 : 0x8007000e;
}
