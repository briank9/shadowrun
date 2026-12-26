// STATUS: MATCH
// DOES: [Physics] Frees everything that the physics engine keeps for the present thread: time measurement, memory object and storage places.
// NAME: hkBaseSystem::clearThreadResources
typedef void* (__stdcall *TlsGetValueFn)(unsigned long);
extern TlsGetValueFn g_fn_0198b184;
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;

void __cdecl Tls_ReleaseThreadState(void* p);
void __cdecl TlsContext_SetRef(int v);
void __cdecl Tls_ReleaseSlot();

struct TlsObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

// FUNCTION: 00a4afd0
unsigned int Tls_ShutdownThreadState() {
    TlsGetValueFn fn = g_fn_0198b184;
    void* a = fn(DAT_0195b8f8);
    Tls_ReleaseThreadState(a);
    TlsObj* o = (TlsObj*)fn(DAT_0195b754);
    o->s3();
    TlsContext_SetRef(0);
    Tls_ReleaseSlot();
    return 0;
}
