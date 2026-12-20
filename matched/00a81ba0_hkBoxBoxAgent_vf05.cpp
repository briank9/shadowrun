// STATUS: PARTIAL 11.1%
// FUNCTION: 00a81ba0
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_timerTls;
extern const char g_tagBoxBox[];
extern const char g_tagEnd[];
extern const float g_half;
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Transform {
    float rot[3][4];
    float trans[4];
    void setMulInverseMul(const Transform& a, const Transform& b);
};
struct Shape {
    char pad_0[0x10];
    float radius;
    char pad_14[0xc];
    Vec4 halfExt;
};
struct Body {
    Shape* shape;
    void* pad_4;
    Transform* transform;
};
struct ContactInput {
    Body* bodyA;
    Body* bodyB;
    void* colInfo;
    float radius;
    void* extra;
    Transform* tfA;
    Transform* tfB;
    Transform aTb;
    Vec4 halfA;
    Vec4 halfB;
    float sumRadius;
    void ProcessContactManifold(void* manifold);
};
struct BoxBoxAgent {
    char pad_0[8];
    void* m_mgr;
    int pad_c;
    char m_manifold[0x40];
    void Process(Body* a, Body* b, void* info, void* out);
};

void BoxBoxAgent::Process(Body* a, Body* b, void* info, void* out) {
    struct Prof { char* p0; unsigned int* cur; char* p8; unsigned int* end; };
    Prof* prof = (Prof*)TlsGetValue(g_timerTls);
    if (prof->cur < prof->end) {
        prof->cur[0] = (unsigned int)g_tagBoxBox;
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }
    Shape* sa = a->shape;
    float ra = sa->radius;
    Vec4 ha;
    ha.x = sa->halfExt.x + ra; ha.y = sa->halfExt.y + ra; ha.z = sa->halfExt.z + ra; ha.w = sa->halfExt.w + ra;
    Shape* sb = b->shape;
    float rb = sb->radius;
    Vec4 hb;
    hb.x = sb->halfExt.x + rb; hb.y = sb->halfExt.y + rb; hb.z = sb->halfExt.z + rb; hb.w = sb->halfExt.w + rb;
    Transform aTb;
    aTb.setMulInverseMul(*a->transform, *b->transform);
    ContactInput in;
    in.bodyA = a;
    in.bodyB = b;
    in.colInfo = info;
    in.extra = out;
    in.tfA = a->transform;
    in.tfB = b->transform;
    in.aTb = aTb;
    in.halfA = ha;
    in.halfB = hb;
    in.sumRadius = g_half;
    in.ProcessContactManifold(m_manifold);
    prof = (Prof*)TlsGetValue(g_timerTls);
    if (prof->cur < prof->end) {
        prof->cur[0] = (unsigned int)g_tagEnd;
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }
}
