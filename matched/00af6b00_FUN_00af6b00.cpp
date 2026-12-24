// STATUS: 98.1% Havok contact manager, process potential contacts; same size, 21 instruction rows differ; left: stack slot order (ids/buf1 swapped), push order of the addContactPoint call
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Processes new contact points: drops duplicates, welds conflicting pairs, then commits or discards each contact.
#include <intrin.h>
typedef float hkReal;
typedef unsigned short hkUint16;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx;   // 0x195b8f8
struct hkMonitorBool { char m_bool; __forceinline hkMonitorBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_timerTlsIdx); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkMonitorBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
static __forceinline hkReal neg(const hkReal& v) { return -v; }
struct hkContactPoint {
    hkVector4 m_position, m_separatingNormal;
    __forceinline const hkVector4& getPosition() const { return m_position; }
    __forceinline const hkVector4& getNormal() const { return m_separatingNormal; }
    __forceinline hkReal getDistance() const { return m_separatingNormal.w; }
};
struct hkProcessCdPoint { hkContactPoint m_contact; int m_contactPointId; };
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkShape { void* vt; int m_refs; int m_userData; int m_type; hkReal m_radius; };
struct hkCdBody {
    const hkShape* m_shape; unsigned int m_shapeKey; const void* m_motion; const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = J_(parent->m_motion); }
    __forceinline hkCdBody(const hkCdBody* parent, const hkShape* s, unsigned int key) { m_parent = parent; m_motion = parent->m_motion; m_shape = s; m_shapeKey = key; }
    __forceinline void setShape(const hkShape* s, unsigned int key) { m_shape = s; m_shapeKey = key; }
};
struct hkAgentEntry { unsigned char m_streamCommand, m_agentType; unsigned char m_pad[6]; unsigned int m_key; };
typedef void (*hkContactFunc)(hkAgentEntry* entry, void* agentData, hkUint16 id);
struct hkAgentFuncs { hkContactFunc m_createZombie, m_commitPotential, m_removePoint; char m_pad[0x34]; };
struct hkDispatcher {
    char m_pad0[0x110];
    unsigned int m_alternateTypes[1383];
    hkAgentFuncs m_agents[1];
    __forceinline bool hasAlternateType(int type) const { return (m_alternateTypes[type] & 2) != 0; }
};
struct hkQuality { hkReal m_keepContact; };
struct hkCollisionInput { hkDispatcher* m_dispatcher; char m_pad[0x2c]; hkQuality* m_quality; };
struct hkCollisionOutput {
    hkProcessCdPoint* m_firstFreeContactPoint;
    int m_constraintOwner;
    char m_pad[0x3060 - 8];
    struct hkPotentialInfo* m_potentialContacts;
};
struct hkContactRef { hkProcessCdPoint* m_contactPoint; hkAgentEntry* m_agentEntry; void* m_agentData; };
struct hkPotentialInfo {
    hkContactRef* m_firstFreePotential;
    hkProcessCdPoint** m_firstFreeRepresentative;
    hkProcessCdPoint* m_representatives[256];
    hkContactRef m_potentials[256];
};
typedef unsigned char ShapeBuffer[512];
struct hkShapeContainer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const hkShape* getChildShape(unsigned int key, ShapeBuffer& buffer) const;
};
struct hkContactMgr {
    virtual void v0(); virtual void v1();
    virtual hkUint16 addContactPoint(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCollisionOutput& out, const void* tim, hkContactPoint& cp);
    virtual int reserveContactPoints(int n);
    virtual void removeContactPoint(hkUint16 id, int owner);
};
struct hkAgentInput {
    const hkCdBody* m_bodyA;
    const hkCdBody* m_bodyB;
    const hkCollisionInput* m_input;
    hkContactMgr* m_contactMgr;
    int m_materials[1];
};
void processConflict(const void* motionA, const hkShape* shapeA, const hkShape** shapes, int n, void* mats, hkProcessCdPoint** cps);   // 0xb38ed0
// FUNCTION: 00af6b00
void processPotentialContacts(hkAgentInput& in, hkShapeContainer* container, hkCollisionOutput& output)
{
    hkPotentialInfo* info = output.m_potentialContacts;
    hkUint16 conflicts[256]; ShapeBuffer buf0; hkUint16 ids[256]; ShapeBuffer buf1;
    int numConflicts = 0;
    const hkShape* shapeA = in.m_bodyA->m_shape;
    hkContactRef* it = &info->m_potentials[0];
    for (int idx = 0; it < info->m_firstFreePotential; it++, idx++)
    {
        ids[idx] = 0xffff; hkProcessCdPoint* cp = it->m_contactPoint;
        bool conflict = false;
        for (hkProcessCdPoint** rep = &info->m_representatives[0]; rep < info->m_firstFreeRepresentative; rep++)
        {
            hkProcessCdPoint* other = *rep;
            if (cp == other) continue;
            hkQuality* quality = in.m_input->m_quality;
            const hkReal radius = shapeA->m_radius;
            hkVector4 d;
            d.setSub4(other->m_contact.getPosition(), cp->m_contact.getPosition());
            hkVector4 dots; dots.x = cp->m_contact.getNormal().dot3(d);
            dots.y = other->m_contact.getNormal().dot3(d);
            const hkReal nd = cp->m_contact.getNormal().dot3(other->m_contact.getNormal());
            const double m1 = -dots.y; const hkReal a1 = m1 + (nd - 1.0f) * radius;
            const hkReal a0 = dots.x + (nd - 1.0f) * radius;
            const hkReal tol = radius + 0.0f;
            if (a1 > tol) continue;
            if (nd > 0.9999f && other->m_contactPointId == 0xffff) continue;
            if (other->m_contactPointId == 0xffff && nd < 0.8f && a1 + a0 < 0.1f
                && cp->m_contact.getDistance() + other->m_contact.getDistance() < -tol * 2.0f)
            {
                conflict = true;
                continue;
            }
            hkReal eps = 0.0f;
            if (other->m_contactPointId != 0xffff) eps = quality->m_keepContact * 0.05f;
            if (!(cp->m_contact.getDistance() <= other->m_contact.getDistance() - eps)) goto next;
        }
        if (conflict) { conflicts[numConflicts] = (hkUint16)idx; numConflicts++; }
        {
            hkContactRef& ref = info->m_potentials[idx];
            hkAgentEntry* entry = ref.m_agentEntry;
            const hkShape* child = container->getChildShape(entry->m_key, buf0);
            hkCdBody body(in.m_bodyB);
            body.setShape(child, entry->m_key);
            hkContactPoint& cpt = ref.m_contactPoint->m_contact;
            hkUint16 nid = in.m_contactMgr->addContactPoint(*in.m_bodyA, body, *in.m_input, output, 0, cpt);
            hkUint16& id = ids[idx]; id = nid;
            if (id != 0xffff) in.m_contactMgr->reserveContactPoints(-1);
        }
next:;
    }
    {
        hkDispatcher* dispatcher = in.m_input->m_dispatcher;
        for (int i = 0; i < numConflicts; i++)
        {
            hkContactRef& ref = info->m_potentials[conflicts[i]];
            dispatcher->m_agents[ref.m_agentEntry->m_agentType].m_removePoint(ref.m_agentEntry, ref.m_agentData, 0xffff);
        }
    }
    while (numConflicts >= 2)
    {
        HK_TIMER("TtConflicts")
        int bestI = 0;
        int bestJ = 1;
        hkReal best = 2.0f;
        for (int i = 0; i < numConflicts; i++)
        {
            const hkVector4& ni = info->m_potentials[conflicts[i]].m_contactPoint->m_contact.getNormal();
            for (int j = i + 1; j < numConflicts; j++)
            {
                const hkVector4& nj = info->m_potentials[conflicts[j]].m_contactPoint->m_contact.getNormal();
                hkReal dot = ni.dot3(nj);
                if (dot < best) { best = dot; bestI = i; bestJ = j; }
            }
        }
        hkContactRef& refA = info->m_potentials[conflicts[bestI]]; hkContactRef& refB = info->m_potentials[conflicts[bestJ]]; hkAgentEntry* eA = refA.m_agentEntry; hkAgentEntry* eB = refB.m_agentEntry;
        const hkShape* sA = in.m_bodyA->m_shape;
        if (!in.m_input->m_dispatcher->hasAlternateType(sA->m_type)) break;
        const hkShape* s0 = container->getChildShape(eA->m_key, buf0);
        if (!in.m_input->m_dispatcher->hasAlternateType(s0->m_type)) break;
        const hkShape* s1 = container->getChildShape(eB->m_key, buf1);
        if (!in.m_input->m_dispatcher->hasAlternateType(s1->m_type)) break;
        const hkShape* shapes[2] = { s0, s1 };
        hkProcessCdPoint* cps[2] = { refA.m_contactPoint, refB.m_contactPoint };
        processConflict(in.m_bodyA->m_motion, sA, shapes, 2, in.m_materials, cps);
        conflicts[bestJ] = conflicts[--numConflicts];
        conflicts[bestI] = conflicts[--numConflicts];
        HK_TIMER("Et")
    }
    if (numConflicts)
    {
        hkUint16& id = ids[conflicts[0]];
        if (id != 0xffff)
        {
            in.m_contactMgr->removeContactPoint(id, output.m_constraintOwner);
            id = 0xffff;
            in.m_contactMgr->reserveContactPoints(1);
        }
    }
    {
        hkDispatcher* dispatcher = in.m_input->m_dispatcher;
        hkContactRef* ref = info->m_firstFreePotential;
        for (int i = int(ref - &info->m_potentials[0]) - 1; i >= 0; i--)
        {
            ref--;
            hkUint16 id = ids[i];
            if (id != 0xffff)
            {
                dispatcher->m_agents[ref->m_agentEntry->m_agentType].m_commitPotential(ref->m_agentEntry, ref->m_agentData, id);
                ref->m_contactPoint->m_contactPointId = id;
            }
            else
            {
                in.m_contactMgr->reserveContactPoints(-1);
                dispatcher->m_agents[ref->m_agentEntry->m_agentType].m_createZombie(ref->m_agentEntry, ref->m_agentData, 0xffff);
                output.m_firstFreeContactPoint--;
                *ref->m_contactPoint = *output.m_firstFreeContactPoint;
            }
        }
    }
}
