// FUNCTION: 0x00a89a40
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 4.9%

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorEntry {
    const char* name;
    unsigned long time;
    unsigned long pad;
};

struct MonitorStream {
    int pad_0;
    MonitorEntry* m_current; // +0x4
    int pad_8;
    MonitorEntry* m_end;     // +0xc
};

struct ShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* getChildShape(int key, void* buf);
};

struct Shape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ShapeContainer* getContainer();
};

struct CdBody {
    Shape* m_shape;   // +0x0
    int m_shapeKey;   // +0x4
    void* m_motion;   // +0x8
    CdBody* m_parent; // +0xc
};

struct Agent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void vf04(CdBody* a, void* b, void* c, void* d, void* e);
};

struct Entry {
    int key;      // +0x0
    Agent* agent; // +0x4
};

struct hkShapeCollectionAgent {
    char pad_0[0xc];
    Entry* m_entries; // +0xc
    int m_count;      // +0x10
    void vf04(CdBody* a, void* b, void* c, void* d, void* e);
};

void hkShapeCollectionAgent::vf04(CdBody* a, void* b, void* c, void* d, void* e) {
    {
        MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsIndex);
        if (ms->m_current < ms->m_end) {
            ms->m_current->name = "TtShapeCollection";
            volatile unsigned long t = (unsigned long)__rdtsc();
            ms->m_current->time = t;
            ms->m_current++;
        }
    }
    ShapeContainer* cont = a->m_shape->getContainer();
    int i = m_count - 1;
    Entry* cur = m_entries;
    char buf[0x200];
    CdBody local;
    local.m_motion = a->m_motion;
    local.m_parent = a;
    for (; i >= 0; --i) {
        local.m_shapeKey = cur->key;
        local.m_shape = (Shape*)cont->getChildShape(cur->key, buf);
        cur->agent->vf04(&local, b, c, d, e);
        cur++;
    }
    {
        MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsIndex);
        if (ms->m_current < ms->m_end) {
            ms->m_current->name = "Et";
            volatile unsigned long t = (unsigned long)__rdtsc();
            ms->m_current->time = t;
            ms->m_current++;
        }
    }
}
