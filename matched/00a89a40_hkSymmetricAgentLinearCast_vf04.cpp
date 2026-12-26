// FUNCTION: 00a89a40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Physics] Sweeps a body against the children of a shape collection with the agents of the children.
// NAME: hkShapeCollectionAgent_linearCast

#include <intrin.h>

struct MonitorEntry {
    const char* name;
    unsigned int ticks;
    unsigned int pad;
};

struct MonitorStream {
    int pad0;
    MonitorEntry* m_cur;
    int pad1;
    MonitorEntry* m_end;
};

extern unsigned int g_tlsMonitor;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Shape {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10();
    virtual void* getChildShape(int key, void* buf);
};

struct Body {
    Shape* m_shape;
    int m_key;
    void* m_motion;
    const Body* m_parent;
};

struct Agent {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void vc();
    virtual void vf10(const Body* body, void* a, void* b, void* c, void* d);
};

struct Entry8 {
    int key;
    Agent* agent;
};

struct ShapeGetter {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual Shape* getCollection();
};

struct hkShapeCollectionAgent {
    char pad0[0xc];
    Entry8* m_entries;
    int m_count;

    void vf04(const Body& a, void* b, void* c, void* d, void* e);
};

void hkShapeCollectionAgent::vf04(const Body& a, void* b, void* c, void* d, void* f) {
    {
        MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry* cur = s->m_cur;
        if (cur < s->m_end) {
            cur->name = "TtShapeCollection";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur->ticks = t;
            s->m_cur = cur + 1;
        }
    }
    Shape* col = ((ShapeGetter*)a.m_shape)->getCollection();
    Body sub;
    sub.m_motion = a.m_motion;
    sub.m_parent = &a;
    __declspec(align(16)) char buf[0x200];
    int n = m_count - 1;
    Entry8* e = m_entries;
    if (n >= 0) {
        do {
            int key = e->key;
            sub.m_shape = (Shape*)col->getChildShape(key, buf);
            sub.m_key = key;
            e->agent->vf10(&sub, b, c, d, f);
            ++e;
            --n;
        } while (n >= 0);
    }
    {
        MonitorStream* s2 = (MonitorStream*)TlsGetValue(g_tlsMonitor);
        MonitorEntry* cur2 = s2->m_cur;
        if (cur2 < s2->m_end) {
            cur2->name = "Et";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            cur2->ticks = t;
            s2->m_cur = cur2 + 1;
        }
    }
}
