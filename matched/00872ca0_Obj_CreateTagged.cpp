// STATUS: MATCH
// NAME: sr::SmartlinkElement::Create
// DOES: [Tech] Creates an object of the class sr::SmartlinkElement: gets 368 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 00872ca0
Obj* Obj_Create_00872ca0(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0x170, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
