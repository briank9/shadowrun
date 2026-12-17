// STATUS: MATCH (unlisted_4978: dtor sets vptr, unregisters this with a global manager, clears a global)
extern char Dt_vftable[];
struct Mgr {
    void Unreg(void* p);
};
extern Mgr g_mgr_0x10f9068;
extern void* g_0x19419d8;
struct Dt {
    virtual void vf00();
    void FUN_0067a8d0();
};
// FUNCTION: 0067a8d0
void Dt::FUN_0067a8d0() {
    *(void**)this = (void*)Dt_vftable;
    g_mgr_0x10f9068.Unreg(this);
    g_0x19419d8 = 0;
}
