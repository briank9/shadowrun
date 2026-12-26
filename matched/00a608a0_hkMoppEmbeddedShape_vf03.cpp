// STATUS: MATCH
// NOTE: the body and the code buffer share one struct so the buffer lands before the machine; __restrict on the vector copy
// FUNCTION: 00a608a0
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Tests a ray against the shapes stored in the mopp data and reports every hit to a collector.
// NAME: hkMoppEmbeddedShape_castRayWithCollector
#include <intrin.h>
#include <string.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b8f8;
struct ProfEntry { const char* name; unsigned int time; int pad8; };
struct ProfStream { int pad0; ProfEntry* cur; int pad8; ProfEntry* end; };
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
static __forceinline void Mark(const char* n, unsigned& lo) {
    ProfStream* s = (ProfStream*)TlsGetValue(g_tls_195b8f8);
    ProfEntry* cur = s->cur;
    if (cur < s->end) {
        cur->name = n;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned int)__rdtsc();
        cur->time = *(volatile unsigned*)&lo;
        s->cur = cur + 1;
    }
}
struct MoppInfoVec4 { __forceinline void copy(const MoppInfoVec4& o) __restrict { x = o.x; y = o.y; z = o.z; w = o.w; } float x, y, z, w; __forceinline void operator=(const MoppInfoVec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct MoppCodeInfo { int pad0[4]; MoppInfoVec4 offset; const void* data; int size; int capacity; __forceinline void SetData(const void* p, int n) { data = p; size = n; capacity = n; } };
struct MoppCdBody { const void* m_shape; unsigned m_shapeKey; const void* m_motion; const MoppCdBody* m_parent; };
struct __declspec(align(16)) MoppQueryMachine {
    int pad0[16]; int m_hits; int m_checks; int pad48[10];
    __forceinline MoppQueryMachine() { m_hits = 0; m_checks = 0; }
    void query(const void* aabb, const MoppCodeInfo* code, const void* input, const MoppCdBody* body, void* collector); // 0xaf1b60
};
struct MoppEmbeddedShape {
    int pad0[4]; int m_bvInfo[2]; const void* m_code; int m_codeSize; int pad20[8]; MoppInfoVec4 m_offset;
    void castQuery(const void* input, const MoppCdBody* body, void* collector);
};
void MoppEmbeddedShape::castQuery(const void* input, const MoppCdBody* body, void* collector) {
    unsigned lo;
    Mark("TtrcMopp", lo);
    {
        struct { MoppCdBody self; char buf[0x40]; } s;
        #define SELF s.self
        MoppQueryMachine machine;
        SELF.m_parent = body;
        SELF.m_motion = body->m_motion;
        SELF.m_shapeKey = 0;
        SELF.m_shape = this;
        MoppCodeInfo* __restrict code = (MoppCodeInfo*)(((unsigned)s.buf + 15) & ~15);
        code->offset = m_offset;
        code->SetData(m_code, m_codeSize);
        machine.query(m_bvInfo, code, input, &SELF, collector);
    }
    Mark("Et", lo);
}
