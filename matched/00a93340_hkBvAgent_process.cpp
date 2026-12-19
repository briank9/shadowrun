// STATUS: 5.0% rdtsc barrier + nested collision agent dispatch; stack/call layout differs
// FUNCTION: 00a93340
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct TimerBuf {
    int pad;
    unsigned int* m_cur;
    int pad2;
    unsigned int* m_end;
};

struct Shape {
    char pad0[0xc];
    int m_type;
    void* m_bvShape;
    int pad14;
    void* m_childShape;
};

struct CdBody {
    Shape* m_shape;
    int m_shapeKey;
    int m_motion;
    CdBody* m_parent;
};

struct Collector {
    virtual ~Collector() {}
    float m_dist;
    char m_hit;
    char pad[0x23];
    float m_dist2;
};

struct Env {
    char pad0[0x194];
    unsigned char m_matrix[32 * 32];
};

typedef void (__cdecl *AgentFn)(CdBody*, CdBody*, Env**, Collector*, Collector*);

struct ProcessEnv {
    Env* m_env;
};

void hkBvAgent_process(CdBody* a, CdBody* b, ProcessEnv* env, Collector* c1, Collector* c2) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
    unsigned int* p = tb->m_cur;
    if (p < tb->m_end) {
        p[0] = (unsigned int)"LthkBvAgent";
        p[3] = (unsigned int)"StcheckBvShape";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->m_cur = p + 4;
    }
    Shape* s = a->m_shape;
    CdBody tmp;
    tmp.m_shape = (Shape*)s->m_bvShape;
    tmp.m_shapeKey = a->m_shapeKey;
    tmp.m_motion = a->m_motion;
    tmp.m_parent = a;
    int typeB = b->m_shape->m_type;
    Collector col;
    col.m_dist = 3.40282e38f;
    col.m_dist2 = 3.40282e38f;
    col.m_hit = 0;
    unsigned char idx = env->m_env->m_matrix[tmp.m_shape->m_type * 32 + typeB];
    AgentFn fn = *(AgentFn*)((char*)env->m_env + 0x9a0 + idx * 0x14);
    fn(&tmp, b, &env->m_env, &col, &col);
    if (col.m_hit != 0) {
        tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
        p = tb->m_cur;
        if (p < tb->m_end) {
            p[0] = (unsigned int)"Stchild";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p[1] = t;
            tb->m_cur = p + 3;
        }
        tmp.m_shapeKey = tmp.m_parent->m_shapeKey;
        tmp.m_shape = (Shape*)s->m_childShape;
        idx = env->m_env->m_matrix[tmp.m_shape->m_type * 32 + typeB];
        fn = *(AgentFn*)((char*)env->m_env + 0x9a0 + idx * 0x14);
        fn(&tmp, b, &env->m_env, c1, c2);
    }
    tb = (TimerBuf*)TlsGetValue(g_tlsIndex);
    p = tb->m_cur;
    if (p < tb->m_end) {
        p[0] = (unsigned int)"";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->m_cur = p + 3;
    }
}
