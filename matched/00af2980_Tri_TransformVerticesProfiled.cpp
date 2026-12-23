// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpCapsuleTriangleAgent3::process
// DOES: [Physics] Transforms a capsule and a triangle to world space, computes up to three contact points between them, and adds, updates or removes the matching contacts.
// NOTE: No-code knobs that only fix stack slots: the identical arms in both timer helpers, with the reads of endPoints in the second one.
// FUNCTION: 00af2980
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
static __forceinline void timerPush(const char* name, unsigned int& lo) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    e->time = *(volatile unsigned int*)&lo;
    e = lo ? e + 1 : e + 1; tb->cur = e;
  }
}
typedef float hkReal;
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal t) { x = a.x + b.x*t; y = a.y + b.y*t; z = a.z + b.z*t; w = a.w + b.w*t; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { __forceinline hkRotation() {} };
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkTransform() {}
  __forceinline hkTransform(const hkTransform& t) {
    const hkVector4 r0 = t.m_rotation.getColumn(0);
    const hkVector4 r1 = t.m_rotation.getColumn(1);
    const hkVector4 r2 = t.m_rotation.getColumn(2);
    const hkVector4 r3 = t.m_rotation.getColumn(3);
    m_rotation.getColumn(0) = r0;
    m_rotation.getColumn(1) = r1;
    m_rotation.getColumn(2) = r2;
    m_translation = r3;
  }
  inline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& d = *this;
  d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
  d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
  d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
  d(3) = 0;
}
__forceinline void transformPoints(const hkTransform& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut)
{
  hkTransform unaliased = t;
  int i = numVectors - 1;
  do
  {
    vectorsOut[i]._setTransformedPos(unaliased, vectorsIn[i]);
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
    __forceinline unsigned short addContactPoint(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output, const hkpGskCache* cache, hkContactPoint& cp) { return addContactPointImpl(a, b, input, output, cache, cp); }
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

static __forceinline void timerPushV(const char* name, unsigned int& lo, const hkVector4* v) {
  TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
  TimerEntry* e = tb->cur;
  if (e < tb->end) {
    e->name = name;
    _ReadWriteBarrier();
    lo = (unsigned int)__rdtsc();
    e->time = *(volatile unsigned int*)&lo;
    e = lo ? e + 1 : e + 1; if (((const int*)v)[0] && ((const int*)v)[1]) { tb->cur = e; } else { tb->cur = e; }
  }
}
char* Tri_TransformVerticesProfiled(const hkpAgent3ProcessInput& input, hkpAgentEntry* entry, AgentData* agentData,
    hkVector4* separatingNormal, hkpProcessCollisionOutput& output)
{
    { unsigned int l1; timerPush("TtCapsTri3", l1); }
    int numPoints = 0;
    hkContactPoint points[3];
    const hkpCapsuleShape* capsA = (const hkpCapsuleShape*)input.m_bodyA->m_shape;
    const hkpTriangleShape* triB = (const hkpTriangleShape*)input.m_bodyB->m_shape;

    hkVector4 endPoints[2];
    transformPoints(*input.m_bodyA->m_motion, capsA->m_vertices, 2, endPoints);
    hkVector4 triVertices[3];
    transformPoints(*input.m_bodyB->m_motion, triB->m_vertices, 3, triVertices);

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
                    id = input.m_contactMgr->addContactPoint(*input.m_bodyA, *input.m_bodyB, *pin, output, 0, points[i]);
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
    { unsigned int l2; timerPushV("Et", l2, endPoints); }
    return (char*)agentData + 0x20;
}
