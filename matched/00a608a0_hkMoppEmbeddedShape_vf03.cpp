// STATUS: 44.8% - 3 parameters; code matches apart from the stack order of machine and code buffer
// FLAGS: /O2 /Gy /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_195b8f8;
struct ProfEntry { const char* name; unsigned int time; int pad8; };
struct ProfStream {
    int pad0; ProfEntry* cur; int pad8; ProfEntry* end;
    __forceinline void log(const char* s) {
        ProfEntry* p = cur;
        if (p < end) {
            p->name = s;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p->time = t;
            cur = p + 1;
        }
    }
};
struct MoppInfoVec4 { float x, y, z, w; __forceinline void operator=(const MoppInfoVec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct MoppCodeInfo { int pad0[4]; MoppInfoVec4 offset; const void* data; int size; int capacity; __forceinline void SetData(const void* p, int n) { data = p; size = n; capacity = n; } };
struct MoppCdBody { const void* m_shape; unsigned m_shapeKey; const void* m_motion; const MoppCdBody* m_parent; };
struct MoppCodeStorage { char buf[0x40]; __forceinline MoppCodeInfo* Get() { return (MoppCodeInfo*)(((unsigned)buf + 15) & ~15); } };
struct __declspec(align(16)) MoppQueryMachine {
    int pad0[16]; int m_hits; int m_checks; int pad48[10];
    __forceinline MoppQueryMachine() { m_hits = 0; m_checks = 0; }
    void query(const void* aabb, const MoppCodeInfo* code, const void* input, const MoppCdBody* body, void* collector); // 0xaf1b60
};
struct MoppEmbeddedShape {
    int pad0[4]; int m_bvInfo[2]; const void* m_code; int m_codeSize; int pad20[8]; MoppInfoVec4 m_offset;
    void castQuery(const void* input, const MoppCdBody* body, void* collector);
};
// FUNCTION: 00a608a0
void MoppEmbeddedShape::castQuery(const void* input, const MoppCdBody* body, void* collector) {
    ((ProfStream*)TlsGetValue(g_tls_195b8f8))->log("TtrcMopp");
    MoppQueryMachine machine; MoppCdBody self; self.m_parent = body; self.m_motion = body->m_motion; self.m_shapeKey = 0; self.m_shape = this; char buf[0x40]; MoppCodeInfo* code = (MoppCodeInfo*)(((unsigned)buf + 15) & ~15); code->offset = m_offset; code->SetData(m_code, m_codeSize); machine.query(m_bvInfo, code, input, &self, collector);
    ((ProfStream*)TlsGetValue(g_tls_195b8f8))->log("Et");
}
