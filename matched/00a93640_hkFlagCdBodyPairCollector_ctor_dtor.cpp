// STATUS: PARTIAL (21.7%)
// FUNCTION: 00a93640
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 341

#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx_195b8f8;
extern char g_str_LthkBvAgent[];
extern char g_str_StcheckBvShape[];
extern char g_str_Stchild[];
extern char g_str_fc9640[];

struct hkTlsBuf {
    int pad0;
    unsigned int* cur; // 0x04
    int pad8;
    unsigned int* end; // 0x0c
};

struct hkShape {
    char pad0[0x0c];
    int m_type;        // 0x0c
    hkShape* m_child0; // 0x10
    int pad14;
    hkShape* m_child1; // 0x18
};

struct hkCdBody {
    hkShape* m_shape;   // 0x00
    unsigned int m_key; // 0x04
    void* m_motion;     // 0x08
    hkCdBody* m_parent; // 0x0c
};

typedef void (__cdecl *DispatchFn)(hkCdBody* a, hkCdBody* b, void* env, void* out);

struct hkEnvVt {
    char pad0[0x194];
    unsigned char m_matrix[0x804]; // 0x194..0x997
    DispatchFn m_funcs[1];         // 0x998
};

struct hkEnv {
    hkEnvVt* m_vt;
};

struct hkFlagCollector {
    bool m_hit;
    hkFlagCollector() : m_hit(false) {}
    virtual void vf00();
};

void __cdecl hkFlagCdBodyPairCollector_process(hkCdBody* a, hkCdBody* b, hkEnv* env, void* out) {
    hkTlsBuf* tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_LthkBvAgent;
        p[3] = (unsigned int)g_str_StcheckBvShape;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 4;
    }

    hkCdBody tmp;
    tmp.m_motion = a->m_motion;
    tmp.m_parent = a;
    tmp.m_key = a->m_key;
    hkShape* shape = a->m_shape;
    tmp.m_shape = shape->m_child0;

    int typeB = b->m_shape->m_type;
    hkEnvVt* vt = env->m_vt;

    hkFlagCollector col;
    unsigned char idx = vt->m_matrix[tmp.m_shape->m_type * 0x20 + typeB];
    ((DispatchFn*)((char*)vt + 0x998 + idx * 0x14))[0](&tmp, b, env, &col);

    if (col.m_hit) {
        tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
        p = tb->cur;
        if (p < tb->end) {
            p[0] = (unsigned int)g_str_Stchild;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->cur = p + 3;
        }
        tmp.m_key = tmp.m_parent->m_key;
        tmp.m_shape = shape->m_child1;
        unsigned char idx2 = vt->m_matrix[tmp.m_shape->m_type * 0x20 + typeB];
        ((DispatchFn*)((char*)vt + (idx2 + 0x7b) * 0x14))[0](&tmp, b, env, out);
    }

    tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}
