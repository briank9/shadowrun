// FUNCTION: 0x00ba1a3e
// STATUS: PARTIAL (18.1%)
extern void* g_probeVtbl;
extern void* __stdcall Alloc(unsigned int size);
extern int __stdcall RegisterObj(void* obj, int flag);
struct Probe {
    void* vtbl;
    int ref;
};
struct ProbeVtbl {
    void* f0;
    void (__stdcall *release)(Probe*);
};
int Obj_CreateProbeAndRelease() {
    Probe* p = (Probe*)Alloc(8);
    if (p) {
        p->vtbl = &g_probeVtbl;
        p->ref = 1;
    } else {
        p = 0;
    }
    if (!p) {
        return 0x8007000e;
    }
    int hr = RegisterObj(p, 0);
    ((ProbeVtbl*)p->vtbl)->release(p);
    return hr >= 0 ? 0 : hr;
}
