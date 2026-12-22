// STATUS: 19.2% hkBvTreeStreamAgent::processCollision; 1086 of 1081 insns, about 20 rows differ apart from stack slots; bytes low because the 16-byte slots are permuted
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides a shape with a bounding-volume tree and updates the list of child agents.
// NAME: hkBvTreeStreamAgent::processCollision
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
typedef float hkReal;
typedef unsigned int hkShapeKey;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx;   // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls; // 0x195b754
struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct TimerListEntry { const char* name; unsigned int time; unsigned int pad; const char* sub; };
struct TimerBuf { int pad0; TimerEntry* cur; int pad8; TimerEntry* end; };
static __forceinline void timerPush(const char* name, unsigned int& lo) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = name;
        _ReadWriteBarrier();
        lo = (unsigned int)__rdtsc();
        e->time = *(volatile unsigned int*)&lo;
        tb->cur = e + 1;
    }
}
static __forceinline void timerPushList(const char* name, const char* sub, unsigned int& lo) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
    TimerListEntry* e = (TimerListEntry*)tb->cur;
    if (e < (TimerListEntry*)tb->end) {
        e->name = name;
        e->sub = sub;
        _ReadWriteBarrier();
        lo = (unsigned int)__rdtsc();
        e->time = *(volatile unsigned int*)&lo;
        tb->cur = (TimerEntry*)(e + 1);
    }
}

namespace hkMath {
    __forceinline hkReal min2(hkReal a, hkReal b) { return a < b ? a : b; }
    __forceinline hkReal max2(hkReal a, hkReal b) { return a > b ? a : b; }
}
struct hkVector4Comparison {
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};
struct hkRotation;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = hkMath::min2(a.x, b.x); y = hkMath::min2(a.y, b.y); z = hkMath::min2(a.z, b.z); w = hkMath::min2(a.w, b.w); }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = hkMath::max2(a.x, b.x); y = hkMath::max2(a.y, b.y); z = hkMath::max2(a.z, b.z); w = hkMath::max2(a.w, b.w); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = v1.z * v2.x - v1.x * v2.z;
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
    __forceinline void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
    __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform {
    hkRotation m_rotation; hkVector4 m_translation;
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);   // 0xb3d020
    void setInverse(const hkTransform& t);                                    // 0xb3ce60
};
__forceinline void hkVector4::setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = v0*r(0,0) + v1*r(1,0) + v2*r(2,0);
    d(1) = v0*r(0,1) + (v1*r(1,1) + v2*r(2,1));
    d(2) = r(0,2)*v0 + (r(1,2)*v1 + r(2,2)*v2);
    d(3) = 0.0f;
}
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t.m_translation(0); hkReal v1 = v(1) - t.m_translation(1); hkReal v2 = v(2) - t.m_translation(2);
    hkVector4 d;
    const hkRotation& r = t.m_rotation;
    d(0) = r.m_col0.x*v0 + r.m_col0.y*v1 + r.m_col0.z*v2;
    d(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
    d(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
    d(3) = 0.0f; *this = d;
}
__forceinline hkVector4 xfInv(const hkTransform& t, const hkVector4& v) { hkVector4 r; r.setTransformedInversePos(t, v); return r; }
struct hkAabb {
    hkVector4 m_min, m_max;
    __forceinline bool contains(const hkAabb& other) const {
        hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
        hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
        hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0;
    }
};

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
    __forceinline void setSize(int n) { m_size = n; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
    __forceinline int getSize() const { return m_size; }
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size++] = t; }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
    __forceinline hkInplaceArray() { this->m_data = m_storage; this->m_size = 0; this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG; }
    T m_storage[N];
};
struct hkShapeContainer;
struct hkShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkShapeContainer* getContainer() const;                                       // +0x10
    virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const; // +0x18
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual void queryAabb(const hkAabb& aabb, hkArray<hkShapeKey>& hits) const;                // +0x28
};
struct hkSweptTransform {
    hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
};
struct hkCdBody {
    const hkShape* m_shape; hkShapeKey m_shapeKey; const hkMotionState* m_motion; const hkCdBody* m_parent;
    __forceinline const hkShape* getShape() const { return m_shape; }
    __forceinline const hkTransform& getTransform() const { return m_motion->m_transform; }
    __forceinline const hkMotionState* getMotionState() const { return m_motion; }
};
struct hkCollisionQualityInfo { char m_pad[0x10]; char m_useContinuousPhysics; };
struct hkProcessCollisionInput {
    void* m_dispatcher; hkReal m_tolerance; char m_pad8[0x18];
    hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;   // 0x20 hkStepInfo
    const hkCollisionQualityInfo* m_collisionQualityInfo;          // 0x30
};
struct hkProcessCollisionOutput;
struct hkContactMgr;
struct hkAgent3ProcessInput {
    const hkCdBody* m_bodyA; const hkCdBody* m_bodyB; const hkProcessCollisionInput* m_input; hkContactMgr* m_contactMgr;
    hkTransform m_aTb;
    hkReal m_distAtT1;
    hkVector4 m_linearTimInfo;
};
struct hkMemory {
    int pad_0; int m_memoryState; int m_memoryLimit; int pad_c, pad_10; int m_used14; int pad_18[4]; int m_used28;
    static hkMemory* s_instance;   // 0x195b8e4
    __forceinline static hkMemory& getInstance() { return *s_instance; }
    __forceinline int getAvailableMemory() const {
        int used = m_used28 + m_used14;
        return (m_memoryLimit <= used) ? 0 : m_memoryLimit - used;
    }
};
template <typename T> struct hkLess { __forceinline hkLess() : c(0) {} char c; };
void Sort_QuickSortDwords(hkShapeKey* p, int lo, int hi, hkLess<hkShapeKey> cmp);   // 0xa73aa0
__forceinline void hkSort(hkShapeKey* p, int n, hkLess<hkShapeKey> cmp = hkLess<hkShapeKey>()) { if (n > 1) Sort_QuickSortDwords(p, 0, n - 1, cmp); }
struct hkAgentNmachineTrack { void** m_sectors; int m_numSectors; int m_capacity; };
void hkAgentNmachine_Process(hkAgentNmachineTrack& track, void* midphase, const hkAgent3ProcessInput& input, const hkShapeContainer* container,
                             const hkShapeKey* keys, int numKeys, hkProcessCollisionOutput& output);   // 0xaf7e00

static __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
{
    hkVector4 diff0; diff0.setSub4(ms0.m_sweptTransform.m_centerOfMass0, ms0.m_sweptTransform.m_centerOfMass1);
    hkVector4 diff1; diff1.setSub4(ms1.m_sweptTransform.m_centerOfMass1, ms1.m_sweptTransform.m_centerOfMass0);
    hkReal f0 = deltaTime * ms0.m_sweptTransform.m_centerOfMass1.w; hkReal f1 = deltaTime * ms1.m_sweptTransform.m_centerOfMass1.w;
    timOut.setMul4(f0, diff0);
    timOut.addMul4(f1, diff1);
    hkReal a0 = ms0.m_deltaAngle(3) * ms0.m_objectRadius; hkReal a1 = ms1.m_deltaAngle(3) * ms1.m_objectRadius; timOut(3) = f0 * a0 + f1 * a1;
}

static __forceinline int calcAabbAndQueryTree(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input,
                                               const hkTransform& bTa, const hkVector4& linearTimInfo, hkAabb* cachedAabb, hkArray<hkShapeKey>& hits)
{
    const hkMotionState* msB = bodyB.getMotionState(); const hkMotionState* msA = bodyA.getMotionState();

    hkVector4 timInB; timInB.setRotatedInverseDir(msB->m_transform.m_rotation, linearTimInfo);
    hkAabb aabb;
    hkVector4 extents;
    hkVector4 zero; zero.setZero4();
    if (input.m_collisionQualityInfo->m_useContinuousPhysics) {
        hkReal angB = msB->m_deltaAngle(3) * msB->m_deltaAngle(3) * msB->m_objectRadius;
        hkReal ang = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
        hkReal tol = ang + angB + input.m_tolerance * 0.5f;
        bodyA.getShape()->getAabb(bTa, tol, aabb);

        hkReal r = input.m_tolerance * 0.5f + msA->m_objectRadius + angB;
        hkVector4 center = xfInv(bodyB.getTransform(), msA->m_sweptTransform.m_centerOfMass1);
        {
            hkVector4 r4; r4.setAll(r);
            hkVector4 max; max.setAdd4(center, r4);
            hkVector4 min; min.setSub4(center, r4);
            aabb.m_min.setMax4(aabb.m_min, min);
            aabb.m_max.setMin4(aabb.m_max, max);
        }
        extents.setSub4(aabb.m_max, aabb.m_min);
        if (msB->m_deltaAngle(3) > 0.0f) {
            hkVector4 arm; arm.setSub4(center, msB->m_sweptTransform.m_centerOfMassLocal);
            hkVector4 cross; cross.setCross(arm, msB->m_deltaAngle);
            hkReal f = msB->m_sweptTransform.getInvDeltaTime() * input.m_deltaTime;
            timInB.addMul4(f, cross);
        }

        hkVector4 minPath; minPath.setMin4(zero, timInB);
        hkVector4 maxPath; maxPath.setMax4(zero, timInB);
        aabb.m_min.add4(minPath);
        aabb.m_max.add4(maxPath);

    } else {
        hkReal tol = input.m_tolerance * 0.5f;
        bodyA.getShape()->getAabb(bTa, tol, aabb);
        extents.setSub4(aabb.m_max, aabb.m_min);
    }

    if (cachedAabb) {
        if (cachedAabb->contains(aabb)) return 1;
        hkVector4 minPath; minPath.setMin4(zero, timInB);
        hkVector4 maxPath; maxPath.setMax4(zero, timInB);
        hkReal tol = input.m_tolerance * 0.5f;
        hkVector4 tol4; tol4.setAll(tol);
        aabb.m_min.sub4(tol4);
        aabb.m_max.add4(tol4);
        hkVector4 expandMin; expandMin.setMul4(-2.0f, maxPath);
        hkVector4 expandMax; expandMax.setMul4(-2.0f, minPath);
        hkVector4 limit; limit.setMul4(0.4f, extents);
        expandMax.setMin4(expandMax, limit);
        hkVector4 negLimit; negLimit.setNeg4(limit); expandMin.setMax4(expandMin, negLimit);
        aabb.m_min.add4(expandMin);
        aabb.m_max.add4(expandMax);
        cachedAabb->m_min = aabb.m_min; cachedAabb->m_max = aabb.m_max;
    }
    bodyB.getShape()->queryAabb(aabb, hits);
    return 0;
}

struct hkBvTreeStreamAgent {
    void* m_vtable;
    int m_pad4;
    hkContactMgr* m_contactMgr;        // 0x08
    int m_padc;
    hkAabb m_cachedAabb;               // 0x10
    hkAgentNmachineTrack m_agentTrack; // 0x30
    void __thiscall processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
};

// FUNCTION: 00a72310
void hkBvTreeStreamAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    unsigned int lo;
    timerPushList("LtBvTree3", "StQueryTree", lo);

    hkAgent3ProcessInput in3;
    in3.m_contactMgr = m_contactMgr;
    const hkMotionState& msA0 = *bodyA.getMotionState(); const hkReal dt = input.m_deltaTime;
    const hkMotionState& msB0 = *bodyB.getMotionState();
    in3.m_bodyA = &bodyA; in3.m_bodyB = &bodyB; in3.m_input = &input;
    calcTimInfo(msA0, msB0, dt, in3.m_linearTimInfo);
    in3.m_aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());

    hkInplaceArray<hkShapeKey, 128> hitList; hitList.pushBackUnchecked(0xffffffff); hkTransform bTa; bTa.setInverse(in3.m_aTb);

    int cached = calcAabbAndQueryTree(bodyA, bodyB, input, bTa, in3.m_linearTimInfo, &m_cachedAabb, hitList);
    timerPush("StNarrow", lo);

    if (!cached) {
        int needed = (hitList.getSize() / 4 - m_agentTrack.m_numSectors + 1) * 512;
        if (needed > hkMemory::getInstance().getAvailableMemory()) {
            hkMemory::getInstance().m_memoryState = 1;
            return;
        }
        hkSort(hitList.begin(), hitList.getSize());
        const hkShapeContainer* container = bodyB.getShape()->getContainer();
        hkAgentNmachine_Process(m_agentTrack, 0, in3, container, hitList.begin(), hitList.getSize(), result);
    } else {
        const hkShapeContainer* container = bodyB.getShape()->getContainer();
        hkAgentNmachine_Process(m_agentTrack, 0, in3, container, 0, 0, result);
    }
    timerPush("lt", lo);
}
