// STATUS: MATCH
// DOES: [Core] Creates an object of its class: gets 544 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern void* __cdecl Alloc_46dc70(unsigned int size, void* tag);
struct Comp {
    void* vt;
    void init(void* info);
};
extern void* g_info_006c66d0;
extern char g_vt_006c66d0[];
// FUNCTION: 006c66d0
Comp* Create_006c66d0(void* tag) {
    Comp* p = (Comp*)Alloc_46dc70(0x220, tag);
    if (p) {
        p->init(g_info_006c66d0);
        p->vt = g_vt_006c66d0;
        return p;
    }
    return 0;
}
