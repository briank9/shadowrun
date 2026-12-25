// STATUS: MATCH
// NAME: gaia::AreaOfOperation::Create
// DOES: [Core] Creates an object of the class gaia::AreaOfOperation: gets 216 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 005a1320
Obj* Obj_Create_005a1320(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0xd8, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
