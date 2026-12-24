// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Animation] Frees the class FasaAnim::Rig and the pose memory of the thread.
// NAME: FasaAnim::Rig::UnregisterClass
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long idx);
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
struct Obj {
    virtual ~Obj();
};
struct Member {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void release();
};
struct Slot {
    Member* m0;
    Member* m1;
    Member* m2;
    Member* m3;
};
extern "C" Obj* g_obj;
extern "C" unsigned long g_tls;
// FUNCTION: 0047cdd0
void __cdecl shutdown_47cdd0() {
    if (g_obj) {
        delete g_obj;
    }
    g_obj = 0;
    Slot* s = (Slot*)TlsGetValue(g_tls);
    TlsFree(g_tls);
    if (s) {
        if (s->m0) {
            s->m0->release();
        }
        if (s->m1) {
            s->m1->release();
        }
        if (s->m2) {
            s->m2->release();
        }
        if (s->m3) {
            s->m3->release();
        }
        free_node(s, g_alloc);
    }
}
