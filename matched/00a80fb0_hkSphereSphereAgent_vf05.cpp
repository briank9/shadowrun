// FUNCTION: 0x00a80fb0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

#include <intrin.h>
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b8f8
extern "C" const char g_endMarker[]; // 0xf2f250
extern "C" const float g_defaultNormal[4]; // 0x1164200

struct TimerEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct TimerBuf {
    int pad;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct ContactPoint {
    hkVec4 m_pos;    // 0x00
    hkVec4 m_normal; // 0x10 (w = distance)
    int m_id;        // 0x20
    int pad24[3];
}; // size 0x30

struct ContactMgr {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned short addContactPoint(void* a, void* b, void* input, void* out, int flags, ContactPoint* cp); // 0x08
    virtual void vf0c();
    virtual void removeContactPoint(unsigned short id, void* constraintOwner); // 0x10
};

struct SphereShape {
    int pad[4];
    float m_radius; // 0x10
};

struct Motion {
    int pad[0x30 / 4];
    hkVec4 m_pos; // 0x30
};

struct CdBody {
    SphereShape* m_shape;
    int m_key;
    Motion* m_motion;
};

struct ProcessInput {
    int m_0;
    float m_collisionTolerance; // 0x04
};

struct ContactOutput {
    ContactPoint* m_points;
    void* m_constraintOwner;
};

struct hkSphereSphereAgent {
    int pad[2];
    ContactMgr* m_contactMgr; // 0x08
    unsigned short m_contactPointId; // 0x0c

    void vf05(CdBody* bodyA, CdBody* bodyB, ProcessInput* input, ContactOutput* out) {
        TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e = tb->cur;
        if (e < tb->end) {
            e->name = "TtSphereSphere";
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e->tsc = tsc;
            tb->cur = e + 1;
        }

        SphereShape* sA = bodyA->m_shape;
        SphereShape* sB = bodyB->m_shape;
        Motion* mA = bodyA->m_motion;
        Motion* mB = bodyB->m_motion;

        hkVec4 diff;
        diff.x = mA->m_pos.x - mB->m_pos.x;
        diff.y = mA->m_pos.y - mB->m_pos.y;
        diff.z = mA->m_pos.z - mB->m_pos.z;
        diff.w = mA->m_pos.w - mB->m_pos.w;

        float distSq = diff.y * diff.y + diff.x * diff.x + diff.z * diff.z;
        float maxDist = sA->m_radius + sB->m_radius + input->m_collisionTolerance;

        if (distSq < maxDist * maxDist) {
            ContactPoint* cp = out->m_points;
            float dist;
            if (distSq > 0.0f) {
                float invDist = 1.0f / (float)sqrt(distSq);
                cp->m_normal.x = diff.x * invDist;
                cp->m_normal.y = diff.y * invDist;
                cp->m_normal.z = diff.z * invDist;
                cp->m_normal.w = diff.w * invDist;
                dist = invDist * distSq - (bodyA->m_shape->m_radius + bodyB->m_shape->m_radius);
            } else {
                cp->m_normal.x = g_defaultNormal[0];
                cp->m_normal.y = g_defaultNormal[1];
                cp->m_normal.z = g_defaultNormal[2];
                cp->m_normal.w = g_defaultNormal[3];
                dist = -(bodyA->m_shape->m_radius + bodyB->m_shape->m_radius);
            }
            float rB = bodyB->m_shape->m_radius;
            cp->m_pos.x = mB->m_pos.x + rB * cp->m_normal.x;
            cp->m_pos.y = mB->m_pos.y + rB * cp->m_normal.y;
            cp->m_pos.z = mB->m_pos.z + rB * cp->m_normal.z;
            cp->m_pos.w = mB->m_pos.w + rB * cp->m_normal.w;
            cp->m_normal.w = dist;

            if (m_contactPointId == 0xffff) {
                m_contactPointId = m_contactMgr->addContactPoint(bodyA, bodyB, input, out, 0, cp);
            }
            if (m_contactPointId != 0xffff) {
                cp->m_id = m_contactPointId;
                out->m_points++;
            }
        } else {
            if (m_contactPointId != 0xffff) {
                m_contactMgr->removeContactPoint(m_contactPointId, out->m_constraintOwner);
                m_contactPointId = 0xffff;
            }
        }

        TimerBuf* tb2 = (TimerBuf*)TlsGetValue(g_tlsIdx);
        TimerEntry* e2 = tb2->cur;
        if (e2 < tb2->end) {
            e2->name = g_endMarker;
            _ReadWriteBarrier();
            volatile unsigned int tsc = (unsigned int)__rdtsc();
            e2->tsc = tsc;
            tb2->cur = e2 + 1;
        }
    }
};

void anchor(hkSphereSphereAgent* a, CdBody* b1, CdBody* b2, ProcessInput* in, ContactOutput* out) {
    a->vf05(b1, b2, in, out);
}
