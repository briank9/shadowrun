// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a part of a voice (184 bytes) and frees its memory if asked to.
// NAME: Wwise::VoiceMix_DeletingDestructor
void FreeSized(void* p, unsigned int sz);
extern void* g_vtbl;
struct Sub { void Dtor(); };
struct S {
    void* vtbl;
    int pad[2];
    Sub sub;
    void* sdd(unsigned int flags);
};
// FUNCTION: 009c8d40
void* S::sdd(unsigned int flags) {
    sub.Dtor();
    vtbl = &g_vtbl;
    if (flags & 1) FreeSized(this, 0xb8);
    return this;
}
