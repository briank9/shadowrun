// STATUS: MATCH
// FUNCTION: 00a89c70
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Tests with the agents of the children if a body touches a shape collection; stops when the collector has seen enough.
// NAME: hkShapeCollectionAgent_getPenetrations
#include <intrin.h>
struct MonitorEntry { const char* name; unsigned int ticks; unsigned int pad; };
struct MonitorStream { int pad0; MonitorEntry* m_cur; int pad1; MonitorEntry* m_end; };
extern unsigned int g_tlsMonitor;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct Shape {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual Shape* getContainer();
    virtual const Shape* getChildShape(unsigned int key, char* buf) const;
};
struct Body {
    const Shape* m_shape;
    unsigned int m_key;
    const void* m_motion;
    const Body* m_parent;
};
struct Out { int pad; char m_done; };
struct Agent {
    virtual void v0(); virtual void v4();
    virtual void linearCast(const Body& body, const void* b, const void* c, Out& out);
};
struct Entry8 { unsigned int m_key; Agent* m_agent; };
struct hkShapeCollectionAgent {
    char pad0[0xc];
    Entry8* m_entries;
    int m_count;
    void vf02(const Body& a, const void* b, const void* c, Out& d);
};
static __forceinline void Mark(const char* n, unsigned& lo) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
    MonitorEntry* cur = s->m_cur;
    if (cur < s->m_end) {
        cur->name = n;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned int)__rdtsc();
        cur->ticks = *(volatile unsigned*)&lo;
        s->m_cur = cur + 1;
    }
}
void hkShapeCollectionAgent::vf02(const Body& a, const void* b, const void* c, Out& d) {
    union { unsigned lo; int i; } u;
    Mark("TtShapeCollection", u.lo);
    {
        __declspec(align(16)) char buf[0x200];
        Shape* col = ((Shape*)a.m_shape)->getContainer();
        Body sub;
        sub.m_motion = a.m_motion;
        sub.m_parent = &a;
        Entry8* e = m_entries;
        for (u.i = m_count - 1; u.i >= 0; --u.i) {
            unsigned key = e->m_key;
            sub.m_shape = col->getChildShape(key, buf);
            sub.m_key = key;
            e->m_agent->linearCast(sub, b, c, d);
            if (d.m_done) break;
            e++;
        }
    }
    Mark("Et", u.lo);
}
