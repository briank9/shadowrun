// STATUS: 10.9% hkCapsuleTriangleAgent3::process; calls/branches/contact loop right, x87 transformPoints loop keeps column in st (fld c; fmulp) vs orig fmul [c] (same stuck shape as 00af2690), frame 0x10 bigger
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

typedef float hkReal;
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    __forceinline hkReal operator()(int i) const { return q.v[i]; }
    __forceinline hkReal& operator()(int i) { return q.v[i]; }
    __forceinline void operator=(const hkVector4& o) { q.v[0] = o.q.v[0]; q.v[1] = o.q.v[1]; q.v[2] = o.q.v[2]; q.v[3] = o.q.v[3]; }
    __forceinline void _setTransformedPos(const struct hkTransform& t, const hkVector4& b);
};
struct hkRotation { hkVector4 c[3]; __forceinline hkReal operator()(int r, int col) const { return c[col].q.v[r]; } };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& b)
{
    const hkRotation& r = t.getRotation();
    const hkReal b0 = b(0);
    const hkReal b1 = b(1);
    const hkReal b2 = b(2);
    q.v[0] = r(0,0) * b0 + r(0,1) * b1 + r(0,2) * b2 + t.getTranslation()(0);
    q.v[1] = r(1,0) * b0 + r(1,1) * b1 + r(1,2) * b2 + t.getTranslation()(1);
    q.v[2] = r(2,0) * b0 + r(2,1) * b1 + r(2,2) * b2 + t.getTranslation()(2);
    q.v[3] = 0.0f;
}
__forceinline void SetTP(hkVector4& o, const hkVector4& c0, const hkVector4& c1, const hkVector4& c2, const hkVector4& tr, const hkVector4& b)
{
    const hkReal b0 = b(0);
    const hkReal b1 = b(1);
    const hkReal b2 = b(2);
    o.q.v[0] = b0 * c0(0) + b1 * c1(0) + b2 * c2(0) + tr(0);
    o.q.v[1] = c0(1) * b0 + c1(1) * b1 + c2(1) * b2 + tr(1);
    o.q.v[2] = c0(2) * b0 + c1(2) * b1 + c2(2) * b2 + tr(2);
    o.q.v[3] = 0.0f;
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    hkTransform unaliased = t;
    int i = n - 1;
    do {
        SetTP(out[i], unaliased.m_rotation.c[0], unaliased.m_rotation.c[1], unaliased.m_rotation.c[2], unaliased.m_translation, in[i]);
    } while (--i >= 0);
}

struct hkpShape { void* vt; int pad_4[3]; float m_radius; int pad_14[3]; };
struct hkpCapsuleShape : hkpShape { hkVector4 m_vertices[2]; };
struct hkpTriangleShape : hkpShape { hkVector4 m_vertices[3]; };
struct hkpCdBody { const hkpShape* m_shape; unsigned m_shapeKey; const hkTransform* m_motion; };
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline hkReal getDistance() const { return m_separatingNormal(3); }
};
struct hkpProcessCdPoint { hkContactPoint m_contact; int m_contactPointId; int pad[3]; };
struct hkpProcessCollisionInput { int pad; float m_tolerance; };
struct hkpGskCache;
struct hkpCollisionConstraintOwner;
struct hkpProcessCollisionOutput;
struct hkpContactMgr {
    virtual void v0(); virtual void v1();
    virtual unsigned short addContactPointImpl(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input,
        hkpProcessCollisionOutput& output, const hkpGskCache* cache, hkContactPoint& cp);
    virtual int reserveContactPointsImpl(int n);
    virtual void removeContactPointImpl(unsigned short id, hkpCollisionConstraintOwner& owner);
};
struct hkpAgentEntry { char pad[2]; unsigned char m_numContactPoints; };
struct ContactRef { hkpProcessCdPoint* m_contactPoint; hkpAgentEntry* m_agentEntry; void* m_agentData; };
struct PotentialInfo { ContactRef* m_firstFreePotentialContact; hkpProcessCdPoint** m_firstFreeRepresentativeContact; };
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpCollisionConstraintOwner* m_constraintOwner;
    char pad[0x3060 - 8];
    PotentialInfo* m_potentialContacts;
};
struct hkpAgent3ProcessInput {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
};
struct PointTriangleDistanceCache { float d[4]; };
struct AgentData { unsigned short m_contactPointId[4]; PointTriangleDistanceCache m_cache; };

int hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsPoints, hkReal capsRadius, const hkVector4* triVerts, hkReal triRadius,
    const PointTriangleDistanceCache& cache, hkReal tolerance, int searchManifold, hkContactPoint* points);

// FUNCTION: 00af2980
char* Tri_TransformVerticesProfiled(const hkpAgent3ProcessInput& input, hkpAgentEntry* entry, AgentData* agentData,
    hkVector4* separatingNormal, hkpProcessCollisionOutput& output)
{
    TimerBegin("TtCapsTri3");
    const hkpCapsuleShape* capsA = (const hkpCapsuleShape*)input.m_bodyA->m_shape;
    const hkpTriangleShape* triB = (const hkpTriangleShape*)input.m_bodyB->m_shape;

    hkVector4 endPoints[2];
    transformPoints(*input.m_bodyA->m_motion, capsA->m_vertices, 2, endPoints);
    hkVector4 triVertices[3];
    transformPoints(*input.m_bodyB->m_motion, triB->m_vertices, 3, triVertices);

    int numPoints = 0;
    hkContactPoint points[3];
    hkCollideCapsuleUtilCapsVsTri(endPoints, capsA->m_radius, triVertices, triB->m_radius, agentData->m_cache, 3.40282e+38f, 1, points);

    int closest;
    if (points[0].getDistance() < points[1].getDistance()) {
        closest = 0;
        *separatingNormal = points[0].m_separatingNormal;
    } else {
        closest = 1;
        *separatingNormal = points[1].m_separatingNormal;
    }

    for (int i = 0; i < 3; i++) {
        unsigned short id = agentData->m_contactPointId[i];
        const hkpProcessCollisionInput* pin = input.m_input;
        if (points[i].getDistance() < pin->m_tolerance) {
            if (id == 0xffff) {
                if (output.m_potentialContacts) {
                    if (input.m_contactMgr->reserveContactPointsImpl(1) != 0)
                        goto next;
                    ContactRef* ref = output.m_potentialContacts->m_firstFreePotentialContact++;
                    ref->m_contactPoint = output.m_firstFreeContactPoint;
                    ref->m_agentData = agentData;
                    ref->m_agentEntry = entry;
                } else {
                    id = input.m_contactMgr->addContactPointImpl(*input.m_bodyA, *input.m_bodyB, *pin, output, 0, points[i]);
                    if (id == 0xffff)
                        goto next;
                }
            }
            {
                hkpProcessCdPoint* cp = output.m_firstFreeContactPoint++;
                numPoints++;
                cp->m_contact.m_position = points[i].m_position;
                cp->m_contact.m_separatingNormal = points[i].m_separatingNormal;
                cp->m_contactPointId = id;
                PotentialInfo* pc;
                if (i == closest && (pc = output.m_potentialContacts) != 0) {
                    *pc->m_firstFreeRepresentativeContact = cp;
                    pc->m_firstFreeRepresentativeContact++;
                }
            }
        } else {
            if (id != 0xffff) {
                input.m_contactMgr->removeContactPointImpl(id, *output.m_constraintOwner);
                id = 0xffff;
            }
        }
next:
        agentData->m_contactPointId[i] = id;
    }
    entry->m_numContactPoints = (unsigned char)numPoints;
    TimerBegin("Et");
    return (char*)agentData + 0x20;
}
