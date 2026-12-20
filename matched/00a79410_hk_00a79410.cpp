// FUNCTION: 00a79410
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b8f8;

struct hkTimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkTimerStream {
    int pad0;
    hkTimerEntry* cur;
    int pad8;
    hkTimerEntry* end;
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 c0, c1, c2, tr;
};

struct hkCapsuleShape {
    unsigned char pad0[0x10];
    float m_radius;
    unsigned char pad14[0x0c];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
};

struct hkTriangleShape {
    unsigned char pad0[0x10];
    float m_radius;
    unsigned char pad14[0x0c];
    hkVector4 m_vertexA;
    hkVector4 m_vertexB;
    hkVector4 m_vertexC;
};

struct hkCdBody {
    void* m_shape;
    int m_key;
    hkTransform* m_motion;
};

struct hkProcessCollisionInput {
    unsigned int pad0;
    float m_tol;
};

struct hkContactPoint {
    hkVector4 pos;
    hkVector4 sepNormal;
};

struct hkCdBodyPairCollector {
    virtual void v0();
    virtual void addContactPoint(const hkContactPoint* cp);
};

struct hkFeatureData {
    unsigned char data[0x14];
};

extern "C" void __cdecl hk_00af9190(const hkVector4* verts, hkFeatureData* out);
extern "C" void __cdecl hk_00afb2e0(
    const hkVector4* capVerts,
    float capRadius,
    const hkVector4* triVerts,
    float triRadius,
    const hkFeatureData* feat,
    float tol,
    int flag,
    hkContactPoint* outContacts);

static __forceinline void hkTimerBegin(const char* name) {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tls_195b8f8);
    if (s->cur < s->end) {
        s->cur->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur->time = t;
        s->cur++;
    }
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int numVectors, hkVector4* out) {
    hkVector4 c0 = t.c0;
    hkVector4 c1 = t.c1;
    hkVector4 c2 = t.c2;
    hkVector4 tr = t.tr;
    int i = numVectors - 1;
    const float* pIn = &in[i].z;
    float* pOut = &out[i].z;
    do {
        float x = pIn[-2];
        float y = pIn[-1];
        float z = pIn[0];
        pOut[-2] = tr.x + z * c2.x + x * c0.x + y * c1.x;
        pOut[-1] = c2.y * z + c0.y * x + c1.y * y + tr.y;
        pOut[0] = z * c2.z + x * c0.z + c1.z * y + tr.z;
        pOut[1] = 0.0f;
        pIn -= 4;
        pOut -= 4;
        i--;
    } while (i >= 0);
}

extern "C" void __cdecl hk_00a79410(
    const hkCdBody* bodyA,
    const hkCdBody* bodyB,
    const hkProcessCollisionInput* input,
    hkCdBodyPairCollector* output)
{
    hkTimerBegin("TtCapsTriangle");

    const hkTriangleShape* triShape = (const hkTriangleShape*)bodyB->m_shape;
    hkFeatureData feat;
    hk_00af9190(&triShape->m_vertexA, &feat);

    const hkCapsuleShape* capShape = (const hkCapsuleShape*)bodyA->m_shape;
    hkVector4 capVerts[2];
    transformPoints(*bodyA->m_motion, &capShape->m_vertexA, 2, capVerts);

    hkVector4 triVerts[3];
    transformPoints(*bodyB->m_motion, &triShape->m_vertexA, 3, triVerts);

    hkContactPoint contacts[2];
    hk_00afb2e0(capVerts, capShape->m_radius, triVerts, triShape->m_radius, &feat, input->m_tol, 0, contacts);

    hkContactPoint best;
    if (contacts[1].sepNormal.w <= contacts[0].sepNormal.w) {
        if (input->m_tol > contacts[1].sepNormal.w) {
            best = contacts[1];
            output->addContactPoint(&best);
        }
    } else {
        if (input->m_tol > contacts[0].sepNormal.w) {
            best = contacts[0];
            output->addContactPoint(&best);
        }
    }

    hkTimerBegin("E");
}
