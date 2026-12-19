// STATUS: 18.5% removed /EHsc EH prologue, listener vftable setup differs
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls_mem;
struct ThreadMem {
    void* __thiscall alloc(int size, int tag);
};
struct World {
    void __thiscall addRef();
    void __thiscall removeListener(void* l);
    void __thiscall addListener(void* l);
};
struct RayListenerBase {
    virtual ~RayListenerBase();
    short size;
    short ref;
};
struct OverlapListener {
    virtual void v0();
};
struct RejectObj {
    virtual void v0();
    short size;
    short ref;
    char pad8;
    char pad9[3];
    int padc;
    World* world;
    RayListenerBase ray;
    OverlapListener overlap;
    int m_20;
    RejectObj(World* w) {
        size = 0x24;
        ref = 1;
        ray.ref = 1;
        m_20 = 0;
        padc = 0;
        pad8 = 0;
        world = w;
        w->addRef();
    }
};
struct RayHolder {
    char pad0[0x14];
    RayListenerBase ray;
    OverlapListener overlap;
    void* __thiscall vf05(World** ppw);
};
// FUNCTION: 00b68fe0
void* __thiscall RayHolder::vf05(World** ppw) {
    ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem);
    RejectObj* o = new (tm->alloc(0x24, 0xb)) RejectObj(*(World**)(*ppw));
    RayListenerBase* r = this ? &this->ray : 0;
    o->world->removeListener(r ? &this->overlap : 0);
    o->world->addListener(&o->ray ? &o->overlap : 0);
    return o;
}
