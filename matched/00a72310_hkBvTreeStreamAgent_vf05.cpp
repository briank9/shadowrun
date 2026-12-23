// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Collides a shape with a bounding-volume tree and updates the list of child agents.
// NAME: hkBvTreeStreamAgent::processCollision
// Havok 4.5 hkpBvTreeStreamAgent::processCollision with hkpBvTreeAgent::calcAabbAndQueryTree inlined.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;   // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754
typedef float hkReal;
typedef unsigned int hkpShapeKey;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
struct TimerCommand { const char* name; unsigned time; int pad; };
struct TimerListCommand : TimerCommand { const char* nameOfFirstSplit; };
struct MonitorStream {
    int pad0; char* cur; int pad8; char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)
#define TIMER_BEGIN_LIST(label, first, ticks) do {                        \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerListCommand* cmd = (TimerListCommand*)stream.cur;                \
    if (cmd < (TimerListCommand*)stream.end) {                            \
        cmd->name = (label);                                              \
        cmd->nameOfFirstSplit = (first);                                  \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

struct hkThreadMemory {
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
};
struct hkMemory {
    int pad_0;
    int m_memoryState;      // +4
    int m_memoryLimit;      // +8
    int pad_c; int pad_10;
    int m_used14;           // +0x14
    int pad_18[4];
    int m_used28;           // +0x28
    static hkMemory* s_instance;   // 0x195b8e4
    static hkMemory& getInstance() { return *s_instance; }
    __forceinline int getAvailableMemory() const {
        int used = m_used28 + m_used14;
        return (m_memoryLimit <= used) ? 0 : m_memoryLimit - used;
    }
};

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return m_bool != 0; }
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() {}
    __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
    T* begin() { return m_data; }
    int getSize() const { return m_size; }
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
    __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
    T m_storage[N];
};

struct hkVector4Comparison {
    enum Mask { MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline void setAnd(hkVector4Comparison a, hkVector4Comparison b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline int allAreSet(Mask m) const { return (m_mask & m) == m; }
};
template <class T> __forceinline T* J_(T* x) { return x ? x : x; }
struct hkRotation;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w;
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = J_(&v1.y)[0] * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void _setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison r;
        r.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : 0) |
                   ((y <= a.y) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z <= a.z) ? hkVector4Comparison::MASK_Z : 0) |
                   ((w <= a.w) ? hkVector4Comparison::MASK_W : 0);
        return r;
    }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0.x)[c * 4 + r]; }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0.x)[c * 4 + r]; }
    void setMulInverseMul(const hkTransform& bTa, const hkTransform& bTc);   // 0xb3d020
    void setInverse(const hkTransform& t);                                   // 0xb3ce60
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
    hkVector4& t = *this; for (int i = 0; i < 3; i++) t(i) = r(0,i)*v(0) + r(1,i)*v(1) + r(2,i)*v(2); t(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline hkBool contains(const hkAabb& other) const {
        hkVector4Comparison mincomp = m_min.compareLessThanEqual4(other.m_min);
        hkVector4Comparison maxcomp = other.m_max.compareLessThanEqual4(m_max);
        hkVector4Comparison both; both.setAnd(mincomp, maxcomp);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ) != 0;
    }
    __forceinline void operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
namespace hkSweptTransformUtil {
    __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
    {
        // seven unused refs: no code, only shift the symbol numbering that decides x87 operand order below
        const hkReal& d112_0 = ms0.m_objectRadius; const hkReal& d112_1 = ms0.m_objectRadius; const hkReal& d112_2 = ms0.m_objectRadius; const hkReal& d112_3 = ms0.m_objectRadius; const hkReal& d112_4 = ms0.m_objectRadius; const hkReal& d112_5 = ms0.m_objectRadius; const hkReal& d112_6 = ms0.m_objectRadius;
        const hkSweptTransform& st0 = ms0.getSweptTransform();
        const hkSweptTransform& st1 = ms1.getSweptTransform();
        hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
        hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
        hkReal f0 = deltaTime * st0.getInvDeltaTime();
        hkReal f1 = deltaTime * st1.getInvDeltaTime();
        timOut.setMul4(f0, diff0);
        timOut.addMul4(f1, diff1);
        timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
    }
}
struct hkpShapeContainer;
struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkpShapeContainer* getContainer() const;                                        // +0x10
    virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;   // +0x18
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual void queryAabb(const hkAabb& aabb, hkArray<hkpShapeKey>& hits) const;                 // +0x28
};
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
    __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo { char pad00[0x10]; hkBool m_useContinuousPhysics; };
struct hkpProcessCollisionInput {
    void* m_dispatcher;
    hkReal m_tolerance;                                  // 0x04
    char pad08[0x18];
    hkStepInfo m_stepInfo;                               // 0x20
    hkpCollisionQualityInfo* m_collisionQualityInfo;     // 0x30
    __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct hkpContactMgr;
struct hkpProcessCollisionOutput;
struct hkpAgent3Input {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
    hkTransform m_aTb;
};
struct hkpAgent3ProcessInput : public hkpAgent3Input {
    hkReal m_distAtT1;
    int m_offsetPpuSectorMinusSpuSector;
    hkVector4 m_linearTimInfo;
};
struct hkpAgent1nTrack { struct { void** m_data; int m_size; int m_cap; __forceinline int getSize() const { return m_size; } } m_sectors; };
void hkAgent1nMachine_Process(hkpAgent1nTrack& agentTrack, hkpAgent1nTrack* agentTrackOnPpu, const hkpAgent3ProcessInput& input,
                              const hkpShapeContainer* shapeContainerB, const hkpShapeKey* hitList, int numHits,
                              hkpProcessCollisionOutput& output);   // 0xaf7e00
template <typename T> struct hkLess { char c; };
void Sort_QuickSortDwords(hkpShapeKey* p, int lo, int hi, hkLess<hkpShapeKey> cmp);   // 0xa73aa0
__forceinline void hkSort(hkpShapeKey* p, int n, hkLess<hkpShapeKey> cmp = hkLess<hkpShapeKey>()) {
    if (n > 1) Sort_QuickSortDwords(p, 0, n - 1, cmp);
}

struct hkpBvTreeAgent {
    static __forceinline hkResult calcAabbAndQueryTree(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkTransform& bTa,
                                                       const hkVector4& linearTimInfo, const hkpProcessCollisionInput& input,
                                                       hkAabb* cachedAabb, hkArray<hkpShapeKey>& hitListOut)
    {
        const hkMotionState* msA = bodyA.getMotionState();
        const hkMotionState* msB = bodyB.getMotionState();
        hkVector4 timInfo; timInfo._setRotatedInverseDir(msB->getTransform().getRotation(), linearTimInfo);
        hkAabb aabb;
        hkVector4 aabbExtents;
        hkVector4 minPath, maxPath;
        if (input.m_collisionQualityInfo->m_useContinuousPhysics) {
            hkReal secondOrderError = msB->m_deltaAngle(3) * msB->m_deltaAngle(3) * msB->m_objectRadius;
            {
                hkReal angError = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
                hkReal radius = input.getTolerance() * 0.5f + (angError + secondOrderError);
                bodyA.getShape()->getAabb(bTa, radius, aabb);
            }
            hkVector4 relPos;
            {   // restrict the aabb to the worst case radius size
                hkVector4 radius4; radius4.setAll(input.getTolerance() * 0.5f + msA->m_objectRadius + secondOrderError);
                relPos._setTransformedInversePos(bodyB.getTransform(), msA->getSweptTransform().m_centerOfMass1);
                hkVector4 maxR; maxR.setAdd4(relPos, radius4);
                hkVector4 minR; minR.setSub4(relPos, radius4);
                aabb.m_min.setMax4(aabb.m_min, minR);
                aabb.m_max.setMin4(aabb.m_max, maxR);
            }
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
            if (msB->m_deltaAngle(3) > 0.0f) {
                hkVector4 arm; arm.setSub4(relPos, msB->getSweptTransform().m_centerOfMassLocal);
                hkVector4 offsetOut; offsetOut.setCross(arm, msB->m_deltaAngle);
                hkReal f = msB->getSweptTransform().getInvDeltaTime() * input.m_stepInfo.m_deltaTime;
                timInfo.addMul4(f, offsetOut);
            }
            hkVector4 zero; zero.setZero4();
            minPath.setMin4(zero, timInfo);
            maxPath.setMax4(zero, timInfo);
            aabb.m_min.add4(minPath);
            aabb.m_max.add4(maxPath);
        } else {
            bodyA.getShape()->getAabb(bTa, input.getTolerance() * 0.5f, aabb);
            aabbExtents.setSub4(aabb.m_max, aabb.m_min);
        }
        if (cachedAabb) {
            if (cachedAabb->contains(aabb)) return HK_FAILURE;
            // expand the cached aabb against the direction of movement
            hkVector4 zero; zero.setZero4();
            hkVector4 minP; minP.setMin4(zero, timInfo);
            hkVector4 maxP; maxP.setMax4(zero, timInfo);
            hkVector4 tol4; tol4.setAll(input.getTolerance() * 0.5f);
            aabb.m_min.sub4(tol4);
            aabb.m_max.add4(tol4);
            timInfo.setMul4(-2.0f, maxP);
            minPath.setMul4(-2.0f, minP);
            hkVector4 limit; limit.setMul4(0.4f, aabbExtents);
            minPath.setMin4(minPath, limit);
            hkVector4 negLimit; negLimit.setNeg4(limit);
            timInfo.setMax4(timInfo, negLimit);
            aabb.m_min.add4(timInfo);
            aabb.m_max.add4(minPath);
            *cachedAabb = aabb;
        }
        bodyB.getShape()->queryAabb(aabb, hitListOut);
        return HK_SUCCESS;
    }
};

struct hkpCollisionAgent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
    int m_memSizeAndFlags;
    hkpContactMgr* m_contactMgr;     // 0x08
};
struct hkBvTreeStreamAgent : public hkpCollisionAgent {
    void* m_dispatcher;              // 0x0c
    hkAabb m_cachedAabb;             // 0x10
    hkpAgent1nTrack m_agentTrack;    // 0x30
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

// FUNCTION: 00a72310
void hkBvTreeStreamAgent::processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result)
{
    {
        unsigned lo; if (0) ExtUse(&lo);
        TIMER_BEGIN_LIST("LtBvTree3", "StQueryTree", lo);
    }
    hkpAgent3ProcessInput in3;
    {
        in3.m_bodyA = &bodyA;
        in3.m_bodyB = &bodyB;
        in3.m_contactMgr = m_contactMgr;
        in3.m_input = &input;
        const hkMotionState* msA = bodyA.getMotionState();
        const hkMotionState* msB = bodyB.getMotionState();
        hkSweptTransformUtil::calcTimInfo(*msA, *msB, input.m_stepInfo.m_deltaTime, in3.m_linearTimInfo);
        in3.m_aTb.setMulInverseMul(msA->getTransform(), msB->getTransform());
    }
    hkInplaceArray<hkpShapeKey, 128> hitList;
    hitList.pushBackUnchecked((hkpShapeKey)-1);
    hkResult useCache;
    {
        hkTransform bTa; bTa.setInverse(in3.m_aTb);
        useCache = hkpBvTreeAgent::calcAabbAndQueryTree(bodyA, bodyB, bTa, in3.m_linearTimInfo, input, &m_cachedAabb, hitList);
    }
    {
        // one stamp for both marks: its scope overlaps the hkLess temp, which keeps the two out of the same stack slot
        unsigned lo; if (0) ExtUse(&lo);
        TIMER_MARK("StNarrow", lo);
        if (useCache == HK_SUCCESS) {
            int needed = (hitList.getSize() / 4 - m_agentTrack.m_sectors.getSize() + 1) * 512;
            if (needed > hkMemory::getInstance().getAvailableMemory()) {
                hkMemory::getInstance().m_memoryState = 1;
                return;
            }
            hkSort(hitList.begin(), hitList.getSize());
            const hkpShapeContainer* container = bodyB.getShape()->getContainer();
            hkAgent1nMachine_Process(m_agentTrack, 0, in3, container, hitList.begin(), hitList.getSize(), result);
        } else {
            const hkpShapeContainer* container = bodyB.getShape()->getContainer();
            hkAgent1nMachine_Process(m_agentTrack, 0, in3, container, 0, 0, result);
        }
        TIMER_MARK("lt", lo);
    }
}
