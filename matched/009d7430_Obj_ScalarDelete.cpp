// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a plug-in source and frees its memory if asked to.
// NAME: Wwise::SourcePlugin_DeletingDestructor
void FreeSized(void* p, unsigned int sz);
extern void* g_vtbl1;
extern void* g_vtbl2;
struct S {
    void* vtbl;
    void Cleanup();
    void* sdd(unsigned int flags);
};
// FUNCTION: 009d7430
void* S::sdd(unsigned int flags) {
    vtbl = &g_vtbl1;
    Cleanup();
    vtbl = &g_vtbl2;
    if (flags & 1) FreeSized(this, 0x2c);
    return this;
}
