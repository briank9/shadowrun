// STATUS: MATCH 100.0% (279/279B)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS- /arch:SSE2
// DOES: [Physics] Tests a ray against the triangles of a convex piece and reports every hit to a collector.
// NAME: hkConvexPieceShape_castRayWithCollector
#include <intrin.h>
#pragma intrinsic(__rdtsc)

typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsTimer_0195b8f8;
extern const char g_tagStart_00fcddf0[];
extern const char g_tagEnd_00f2f250[];

struct hkTimerStream {
    int pad0;
    void** cur;     // +0x04
    int pad8;
    void** end;     // +0x0c
};

static __forceinline void TimerPush(const char* tag) {
    hkTimerStream* ts = (hkTimerStream*)TlsGetValue(g_tlsTimer_0195b8f8);
    void** p = ts->cur;
    if (p < ts->end) {
        p[0] = (void*)tag;
        _ReadWriteBarrier();
        volatile unsigned long t = (unsigned long)__rdtsc();
        p[1] = (void*)t;
        ts->cur = p + 3;
    }
}

struct hkBool {
    char m_bool;
};

struct hkShape {
    virtual ~hkShape() {}
    virtual void v04();
    virtual void v08();
    virtual void v0c(void* body, void* input, void* collector);
    virtual void v10();
    virtual hkShape* getChildShape(unsigned int key, char* buf); // +0x14
};

struct hkCollidable {
    char pad0[0x10];
    hkShape m_shape;
};

struct hkRayShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const void* aInput, const void* bBody, const void* bContainer, unsigned int key);
};

struct hkShapeRayCastInput {
    char pad0[0x24];
    hkRayShapeCollectionFilter* m_rayShapeCollectionFilter; // +0x24
};

struct hkShapeRayCastOutput {
    char pad0[0x08];
    int m_8;
};

struct hkCastContext {
    hkShape* shape;
    unsigned int key;
    int m8;
    hkShapeRayCastOutput* out;
};

struct hkConvexPieceShape {
    char pad0[0x20];
    hkCollidable* m_collidable;  // +0x20
    unsigned int* m_keys;        // +0x24
    int m_numKeys;               // +0x28

    void vf03(hkShapeRayCastInput* input, hkShapeRayCastOutput* output, void* collector);
};

// FUNCTION: 00a71e60
void hkConvexPieceShape::vf03(hkShapeRayCastInput* input, hkShapeRayCastOutput* output, void* collector) {
    TimerPush(g_tagStart_00fcddf0);
    __declspec(align(16)) char buf[512];
    for (int i = 0; i < m_numKeys; ++i) {
        if (input->m_rayShapeCollectionFilter == 0 ||
            input->m_rayShapeCollectionFilter->isCollisionEnabled(
                input,
                m_collidable,
                (m_collidable != 0) ? &m_collidable->m_shape : 0,
                m_keys[i]).m_bool != 0) {
            hkShape* child = m_collidable->m_shape.getChildShape(m_keys[i], buf);
            hkCastContext ctx;
            ctx.out = output;
            ctx.m8 = output->m_8;
            ctx.shape = child;
            ctx.key = (unsigned int)i;
            child->v0c(input, &ctx, collector);
        }
    }
    TimerPush(g_tagEnd_00f2f250);
}
