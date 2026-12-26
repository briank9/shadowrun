extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - timer read placed after a barrier as in the matched monitor-stream siblings
// FUNCTION: 0x00a6be50
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Tests a ray against the real child shape of a shape with a bounding shape and reports hits to a collector.
// NAME: hkBvShape_castRayWithCollector

extern char g_00f2f250[];
extern char g_00fcdb50[];
extern char g_0195b8f8[];
typedef unsigned long DWORD;
typedef unsigned __int64 uint64;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern "C" uint64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinusOne;
};

struct ShapeKey {
    char pad[8];
    int f8;
};

struct ChildInfo {
    void* shape;
    int zero;
    int f8;
    ShapeKey* key;
};

struct ChildShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(void* a, ChildInfo* info, void* c);
};

struct hkBvShape {
    char pad[0x18];
    ChildShape* m_child;
    void vf03(void* a, ShapeKey* b, void* c);
};

void hkBvShape::vf03(void* a, ShapeKey* b, void* c) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(*(DWORD*)g_0195b8f8);
    char* end = ms->m_end;
    if (end < ms->m_capacityMinusOne) {
        *(const char**)end = (const char*)g_00fcdb50;
        _ReadWriteBarrier();
        volatile unsigned long t = (unsigned long)__rdtsc();
        *(unsigned long*)(end + 4) = t;
        end += 0xc;
        ms->m_end = end;
    }
    ChildInfo info;
    info.key = b;
    info.f8 = b->f8;
    info.shape = m_child;
    info.zero = 0;
    m_child->vf0c(a, &info, c);
    ms = (MonitorStream*)TlsGetValue(*(DWORD*)g_0195b8f8);
    end = ms->m_end;
    if (end < ms->m_capacityMinusOne) {
        *(const char**)end = (const char*)g_00f2f250;
        _ReadWriteBarrier();
        volatile unsigned long t = (unsigned long)__rdtsc();
        *(unsigned long*)(end + 4) = t;
        end += 0xc;
        ms->m_end = end;
    }
}
