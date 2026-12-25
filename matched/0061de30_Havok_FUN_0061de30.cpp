// STATUS: MATCH (automatch: twin of 007f6510)
// DOES: [Core] Creates an object of its class: gets 304 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 0061de30
Obj* Obj_Create_007f6510(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0x130, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
