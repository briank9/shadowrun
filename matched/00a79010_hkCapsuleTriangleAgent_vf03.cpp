// FUNCTION: 00a79010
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

struct hkRotation {
    hkVector4 c0;
    hkVector4 c1;
    hkVector4 c2;
};

struct hkTransform {
    hkRotation rot;
    hkVector4 trans;

    hkTransform() {}
    hkTransform(const hkTransform& o) {
        rot.c0.x = o.rot.c0.x; rot.c0.y = o.rot.c0.y; rot.c0.z = o.rot.c0.z; rot.c0.w = o.rot.c0.w;
        rot.c1.x = o.rot.c1.x; rot.c1.y = o.rot.c1.y; rot.c1.z = o.rot.c1.z; rot.c1.w = o.rot.c1.w;
        rot.c2.x = o.rot.c2.x; rot.c2.y = o.rot.c2.y; rot.c2.z = o.rot.c2.z; rot.c2.w = o.rot.c2.w;
        trans.x = o.trans.x; trans.y = o.trans.y; trans.z = o.trans.z; trans.w = o.trans.w;
    }

    __forceinline void transformPos(hkVector4& out, const hkVector4& v) const {
        float x = v.x, y = v.y, z = v.z;
        out.x = trans.x + z * rot.c2.x + x * rot.c0.x + y * rot.c1.x;
        out.y = rot.c2.y * z + rot.c0.y * x + rot.c1.y * y + trans.y;
        out.z = z * rot.c2.z + x * rot.c0.z + rot.c1.z * y + trans.z;
        out.w = 0.0f;
    }
};

struct hkCapsuleShape {
    unsigned char pad0[0x10];
    float m_radius;         // +0x10
    unsigned char pad14[0x0c];
    hkVector4 m_vertexA;    // +0x20
    hkVector4 m_vertexB;    // +0x30
};

struct hkTriangleShape {
    unsigned char pad0[0x10];
    float m_radius;         // +0x10
    unsigned char pad14[0x0c];
    hkVector4 m_vertexA;    // +0x20
    hkVector4 m_vertexB;    // +0x30
    hkVector4 m_vertexC;    // +0x40
};

struct hkCdBody {
    void* m_shape;          // +0x00
    int m_key;              // +0x04
    hkTransform* m_motion;  // +0x08
};

struct hkProcessCollisionInput {
    unsigned int pad0;
    float m_tol;            // +0x04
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

struct hkCapsuleTriangleAgent {
    unsigned char pad0[0x14];
    hkFeatureData m_feat;   // +0x14

    void vf03(
        const hkCdBody* bodyA,
        const hkCdBody* bodyB,
        const hkProcessCollisionInput* input,
        hkCdBodyPairCollector* output);
};

void hkCapsuleTriangleAgent::vf03(
    const hkCdBody* bodyA,
    const hkCdBody* bodyB,
    const hkProcessCollisionInput* input,
    hkCdBodyPairCollector* output)
{
    hkTimerBegin("TtCapsTriangle");

    const hkCapsuleShape* capShape = (const hkCapsuleShape*)bodyA->m_shape;
    const hkTriangleShape* triShape = (const hkTriangleShape*)bodyB->m_shape;

    hkTransform tA(*bodyA->m_motion);
    hkVector4 capVerts[2];
    const hkVector4* srcA = &capShape->m_vertexA;
    for (int i = 1; i >= 0; --i) {
        tA.transformPos(capVerts[i], srcA[i]);
    }

    hkTransform tB(*bodyB->m_motion);
    hkVector4 triVerts[3];
    const hkVector4* srcB = &triShape->m_vertexA;
    for (int i = 2; i >= 0; --i) {
        tB.transformPos(triVerts[i], srcB[i]);
    }

    hkContactPoint contacts[2];
    hk_00afb2e0(capVerts, capShape->m_radius, triVerts, triShape->m_radius, &m_feat, input->m_tol, 0, contacts);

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
