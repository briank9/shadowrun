// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// DOES: [Physics] Tests a ray against a mopp tree and reports every hit to a collector.
// NAME: hkMoppBvTreeShape_castRayWithCollector
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTlsIndex;
extern const char g_str_fcd5f0[];
extern const char g_str_f2f250[];
struct HkMonitorStream { int pad0; char* m_end; int pad8; char* m_capacity; };
struct HkStreamEntry12 { const char* name; unsigned int time; int pad8; };
struct hkShapeCollection { char pad0[0x10]; };
struct hkMoppCode { char pad0[0x10]; };
struct hkCdBody {
    const void* m_shape;
    int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline void setShape(const void* shape, int key) { m_shape = shape; m_shapeKey = key; }
};
struct __declspec(align(16)) hkMoppRayVirtualMachine {
    char buf[0x40];
    int f40;
    int f44;
    char pad48[0x20];
    __forceinline hkMoppRayVirtualMachine() { f40 = 0; f44 = 0; }
    void query(const void* container, const void* code, const void* input, const hkCdBody& body, void* collector);
};
struct hkMoppBvTreeShape {
    char pad0[0x14];
    hkShapeCollection* m_child;
    const void* m_code;
    void castRayWithCollector(const void* input, const hkCdBody& cdBody, void* collector) const;
};
static __forceinline void monitorPush(const char* name) {
    HkMonitorStream* ms = (HkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    HkStreamEntry12* e = (HkStreamEntry12*)ms->m_end;
    if ((char*)e < ms->m_capacity) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ms->m_end = (char*)(e + 1);
    }
}

// FUNCTION: 00a61d40
void hkMoppBvTreeShape::castRayWithCollector(const void* input, const hkCdBody& cdBody, void* collector) const {
    monitorPush(g_str_fcd5f0);
    hkCdBody body(&cdBody);
    hkMoppRayVirtualMachine machine;
    body.setShape(m_child, 0);
    machine.query(m_child ? (const char*)m_child + 0x10 : 0, m_code, input, body, collector);
    monitorPush(g_str_f2f250);
}
