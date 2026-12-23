// STATUS: MATCH
// NAME: hkpSimulation::processAgentsOfEntities
// DOES: [Physics] Runs collision detection once per contact pair of the given bodies and, on request, tilts each body slightly around its first contact to find extra resting contact points.
// NOTE: written from the Havok 5.1 headers; the visible bodies of hkMath::asin and hkQuaternion::setInverseMul are needed, no knobs.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
struct hkMatrix3;
struct hkQuaternion;

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
    __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    // the body must be visible: it changes how the caller keeps the results
    inline __declspec(noinline) hkReal asin(hkReal r) {         // 0xaa0de0
        if (hkMath::fabs(r) >= 1.0f) {
            r = (r > 0) ? 1.5707964f : -1.5707964f;
            return r;
        }
        return ::asinf(r);
    }
    template <typename T> __forceinline T max2(T x, T y) { return x > y ? x : y; }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void mul4(hkReal s) { for (int i = 0; i < 4; i++) (*this)(i) *= s; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a(0); y += r * a(1); z += r * a(2); w += r * a(3); }
    __forceinline void subMul4(hkReal r, const hkVector4& a) { x -= r * a(0); y -= r * a(1); z -= r * a(2); w -= r * a(3); }
    __forceinline hkReal dot4(const hkVector4& a) const { return x * a(0) + y * a(1) + z * a(2) + w * a(3); }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = (x*x) + (y*y) + (z*z);
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
    __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
    __forceinline void _setRotatedDir(const hkMatrix3& r, const hkVector4& v) { _setMul3(r, v); }
};
struct hkQuaternion {
    hkVector4 m_vec;
    void setAxisAngle(const hkVector4& axis, hkReal angle);                 // 0xb3d450
    void setMul(const hkQuaternion& q0, const hkQuaternion& q1);            // 0x61bff0
    void setInverseMul(const hkQuaternion& q0, const hkQuaternion& q1);     // 0xac4600
};
inline __declspec(noinline) void hkQuaternion::setInverseMul(const hkQuaternion& q0, const hkQuaternion& q1) {
    m_vec.setCross(q1.m_vec, q0.m_vec);
    m_vec.addMul4(q0.m_vec(3), q1.m_vec);
    m_vec.subMul4(q1.m_vec(3), q0.m_vec);
    m_vec(3) = q0.m_vec.dot4(q1.m_vec);
}
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : hkMatrix3 {
    void set(const hkQuaternion& q);                                        // 0xb42520
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    hkVector4& t = *this;
    t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
    t(3) = 0;
}
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline hkTransform(const hkTransform& t) {
        const hkVector4 r0 = t.m_rotation.getColumn(0);
        const hkVector4 r1 = t.m_rotation.getColumn(1);
        const hkVector4 r2 = t.m_rotation.getColumn(2);
        const hkVector4 r3 = t.m_rotation.getColumn(3);
        m_rotation.getColumn(0) = r0;
        m_rotation.getColumn(1) = r1;
        m_rotation.getColumn(2) = r2;
        m_rotation.getColumn(3) = r3;
    }
    __forceinline hkRotation& getRotation() { return m_rotation; }
    __forceinline hkVector4& getTranslation() { return m_translation; }
    __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
};
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;      // +0x00
    hkVector4 m_centerOfMass1;      // +0x10
    hkQuaternion m_rotation0;       // +0x20
    hkQuaternion m_rotation1;       // +0x30
    hkVector4 m_centerOfMassLocal;  // +0x40
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;
    __forceinline hkTransform& getTransform() { return m_transform; }
    __forceinline hkSweptTransform& getSweptTransform() { return m_sweptTransform; }
};

struct hkpSimulationIsland;
typedef hkpSimulationIsland hkpConstraintOwner;

struct hkReferencedObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void va(); virtual void vb(); virtual void vc(); virtual void vd();
    virtual void setTransform(const hkTransform& t);    // +0x38
    int m_ref;
};
struct hkpMotion : hkReferencedObject {
    unsigned char m_type;                               // +8 (7 = fixed)
    char pad_9[7];
    hkMotionState m_motionState;                        // +0x10
};

template <typename T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

struct hkpAgentNnEntry;
struct hkpLinkedCollidable {
    struct CollisionEntry { hkpAgentNnEntry* m_agentEntry; hkpLinkedCollidable* m_partner; };
    char pad_0[0x10];
    signed char m_ownerOffset;                          // +0x10
    char pad_11[0x13];
    hkArray<CollisionEntry> m_collisionEntries;         // +0x24
};
struct hkpEntity {
    char pad_0[0x10];
    hkpLinkedCollidable m_collidable;                   // +0x10
    char pad_40[0x50];
    hkpSimulationIsland* m_simulationIsland;            // +0x90
    char pad_94[0xc];
    hkpMotion m_motion;                                 // +0xa0
    __forceinline hkpLinkedCollidable* getLinkedCollidable() { return &m_collidable; }
    __forceinline hkMotionState* getMotionState() { return &m_motion.m_motionState; }
    __forceinline bool isFixed() const { return m_motion.m_type == 7; }
    __forceinline hkpSimulationIsland* getSimulationIsland() const { return m_simulationIsland; }
};
struct hkpAgentNnEntry {
    char pad_0[0x14];
    hkpLinkedCollidable* m_collidable[2];               // +0x14
};
__forceinline hkpEntity* hkGetEntity(hkpLinkedCollidable* c) { return (hkpEntity*)((char*)c + c->m_ownerOffset); }

struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpProcessCdPoint { hkContactPoint m_contact; int m_contactPointId; };
struct hkpProcessCollisionOutput {
    struct ToiInfo {
        hkContactPoint m_contactPoint;
        hkReal m_time;
        hkReal m_separatingVelocity;
        char pad_28[0x28];
        __forceinline ToiInfo() { m_time = 3.40282e+38f; }
    };
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpConstraintOwner* m_constraintOwner;
    hkpProcessCdPoint m_contactPoints[256];
    ToiInfo m_toi;                                      // +0x3010
    void* m_potentialContacts;                          // +0x3060
    __forceinline hkpProcessCollisionOutput(hkpConstraintOwner* owner) : m_constraintOwner(owner) {}
    __forceinline bool isEmpty() const { return m_firstFreeContactPoint == &m_contactPoints[0]; }
};
struct hkpCollisionQualityInfo {
    hkReal m_keepContact;
    hkReal m_create4dContact;                           // +4
    hkReal m_createContact;                             // +8
};
struct hkpProcessCollisionInput {
    void* m_dispatcher;
    hkReal m_tolerance;                                 // +4
    char pad_8[0x28];
    hkpCollisionQualityInfo* m_collisionQualityInfo;    // +0x30
};

struct hkPointerMapBase {
    unsigned* m_elem; int m_numElems; int m_hashMod;
    hkPointerMapBase();                                 // 0xa4d860
    ~hkPointerMapBase();                                // 0xa4d8b0
    void insert(unsigned key, unsigned val);            // 0xa4cc80
    int findKey(unsigned key) const;                    // 0xa4cd00
    void reserve(int n);                                // 0xa4dba0
    __forceinline bool isValid(int it) const { return it <= m_hashMod; }
};
template <typename K, typename V> struct hkPointerMap {
    hkPointerMapBase m_map;
    __forceinline void insert(K k, V v) { m_map.insert((unsigned)k, (unsigned)v); }
    __forceinline int findKey(K k) const { return m_map.findKey((unsigned)k); }
    __forceinline bool isValid(int it) const { return m_map.isValid(it); }
    __forceinline void reserve(int n) { m_map.reserve(n); }
};

struct hkMemory { void* vt; int m_memoryState; };
extern hkMemory* g_hkMemory;                            // 0x195b8e4

void hkAgentNnMachine_InvalidateTimInAgent(hkpAgentNnEntry* entry, const hkpProcessCollisionInput& input);  // 0xb175f0

__forceinline void calcTransformFromRotation(hkpEntity* entity, const hkQuaternion& rot) {
    hkTransform& transformOut = entity->getMotionState()->getTransform();
    const hkSweptTransform& sweptTrans = entity->getMotionState()->getSweptTransform();
    transformOut.setRotation(rot);
    hkVector4 centerShift;
    centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
    transformOut.getTranslation().setSub4(sweptTrans.m_centerOfMass1, centerShift);
}

struct hkpSimulation {
    enum FindContacts { FIND_CONTACTS_DEFAULT = 0, FIND_CONTACTS_EXTRA };
    typedef void (hkpSimulation::*AgentEntryProcessFunction)(hkpAgentNnEntry* entry, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& output);
    void processAgentsOfEntities(hkpEntity** entities, int numEntities, hkpProcessCollisionInput& input, AgentEntryProcessFunction processingFunction, FindContacts findExtraContacts);
};

// FUNCTION: 00ac5330
void hkpSimulation::processAgentsOfEntities(hkpEntity** entities, int numEntities, hkpProcessCollisionInput& input, AgentEntryProcessFunction processingFunction, FindContacts findExtraContacts)
{
    hkPointerMap<hkpLinkedCollidable*, int> processed;
    processed.reserve(numEntities);
    hkpProcessCollisionOutput output(0);

    for (int i = 0; i < numEntities; i++)
    {
        hkpEntity* entity = entities[i];
        hkpLinkedCollidable* collidable = entity->getLinkedCollidable();
        processed.insert(collidable, 0);

        for (int c = 0; c < collidable->m_collisionEntries.getSize(); c++)
        {
            hkpLinkedCollidable::CollisionEntry& ce = collidable->m_collisionEntries[c];
            if (processed.isValid(processed.findKey(ce.m_partner)))
                continue;

            hkpAgentNnEntry* entry = ce.m_agentEntry;
            hkpEntity* bodyA = hkGetEntity(entry->m_collidable[0]);
            hkpLinkedCollidable* collB = entry->m_collidable[1];
            output.m_constraintOwner = bodyA->isFixed() ? hkGetEntity(collB)->getSimulationIsland() : bodyA->getSimulationIsland();

            hkAgentNnMachine_InvalidateTimInAgent(entry, input);
            (this->*processingFunction)(entry, input, output);

            if (findExtraContacts == FIND_CONTACTS_EXTRA && !output.isEmpty())
            {
                hkQuaternion origRotation = entity->getMotionState()->getSweptTransform().m_rotation1;
                hkTransform origTransform = entity->getMotionState()->getTransform();

                hkVector4 normal = output.m_contactPoints[0].m_contact.m_separatingNormal;
                if (ce.m_agentEntry->m_collidable[0] != entity->getLinkedCollidable())
                    normal.setNeg3(normal);

                hkVector4 arm;
                arm.setSub4(entity->getMotionState()->getSweptTransform().m_centerOfMass1, output.m_contactPoints[0].m_contact.m_position);
                hkVector4 axis;
                axis.setCross(normal, arm);
                hkReal axisLen = axis.length3();
                hkReal dist = arm.dot3(normal);
                hkReal armLen = arm.length3();
                hkReal cosAngle = dist / armLen;

                if (axisLen > 1e-5f && cosAngle < 0.9999f)
                {
                    hkReal origTolerance = input.m_tolerance;
                    hkReal newTolerance = input.m_tolerance * 20.0f;
                    input.m_tolerance = newTolerance;
                    hkReal origCreate4d = input.m_collisionQualityInfo->m_create4dContact;
                    hkReal origCreate = input.m_collisionQualityInfo->m_createContact;
                    input.m_collisionQualityInfo->m_create4dContact = newTolerance;
                    input.m_collisionQualityInfo->m_createContact = newTolerance;

                    hkReal newCos = hkMath::max2<hkReal>((dist - newTolerance * 0.05) / armLen, 0.0f);
                    
                    hkReal angle0 = hkMath::asin(cosAngle);
                    hkReal angle1 = hkMath::asin(newCos);
                    hkReal angle = angle0 - angle1;

                    axis.mul4(1.0f / axisLen);
                    hkQuaternion q;
                    q.setAxisAngle(axis, angle);
                    hkQuaternion newRotation;
                    newRotation.setMul(q, entity->getMotionState()->getSweptTransform().m_rotation1);
                    calcTransformFromRotation(entity, newRotation);
                    hkAgentNnMachine_InvalidateTimInAgent(entry, input);
                    (this->*processingFunction)(entry, input, output);

                    hkVector4 axis2;
                    axis2.setCross(axis, normal);
                    axis2.normalize3();
                    hkQuaternion q2;
                    q2.setAxisAngle(axis2, angle);
                    hkQuaternion newRotation2;
                    newRotation2.setMul(q2, origRotation);
                    calcTransformFromRotation(entity, newRotation2);
                    hkAgentNnMachine_InvalidateTimInAgent(entry, input);
                    (this->*processingFunction)(entry, input, output);

                    newRotation2.setInverseMul(q2, origRotation);
                    calcTransformFromRotation(entity, newRotation2);
                    hkAgentNnMachine_InvalidateTimInAgent(entry, input);
                    (this->*processingFunction)(entry, input, output);

                    input.m_tolerance = origTolerance;
                    input.m_collisionQualityInfo->m_create4dContact = origCreate4d;
                    input.m_collisionQualityInfo->m_createContact = origCreate;
                    entity->m_motion.setTransform(origTransform);
                    hkAgentNnMachine_InvalidateTimInAgent(entry, input);
                    (this->*processingFunction)(entry, input, output);
                }
            }
            if (g_hkMemory->m_memoryState == 1)
                return;
        }
    }
}
