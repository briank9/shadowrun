// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpBvTreeAgent3::process
// DOES: [Physics] Collides a shape with a bounding volume tree shape: builds a query box, which covers the motion of the step when continuous physics is on, collects and sorts the overlapping child keys, and processes each hit.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// FUNCTION: 00af5a70
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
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
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;
typedef unsigned int hkpShapeKey;


struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;                                // +0x20
    char pad_24[4];
    char* m_stackBase;                                   // +0x28
    char* m_stackEnd;                                    // +0x2c
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(nbytes);
    }
    void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
    return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> class hkLocalBuffer {
public:
    T* m_data;
    __forceinline hkLocalBuffer(int capacity) { m_data = hkAllocateStack<T>(capacity); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = 0; y = 0; z = 0; w = 0; }
    __forceinline void add4(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = a.z * b.x - a.x * b.z; hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0; }
    __forceinline void _setRotatedInverseDir(const struct hkRotation& t, const hkVector4& v);
    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
    __forceinline void setMul4(hkReal r, const hkVector4& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
};

struct hkRotation { hkVector4 m_col0, m_col1, m_col2; __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; } __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); } };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
    void setInverse(const hkTransform& a);
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + (t(1,0)*v1) + (t(2,0)*v2);
    d(1) = t(0,1)*v0 + (t(1,1)*v1) + (t(2,1)*v2);
    d(2) = t(0,2)*v0 + (t(1,2)*v1) + (t(2,2)*v2);
    d(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3); hkReal v1 = v(1) - t(1,3); hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = (t(0,0)*v0) + (t(1,0)*v1) + (t(2,0)*v2);
    d(1) = t(0,1)*v0 + (t(1,1)*v1) + (t(2,1)*v2);
    d(2) = t(0,2)*v0 + (t(1,2)*v1) + (t(2,2)*v2);
    d(3) = 0;
}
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
struct hkAabb { hkVector4 m_min, m_max; };

struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const hkpShapeContainer* getContainer() const;
    virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
    int m_memSizeAndFlags;
    unsigned long m_userData;
    int m_type;
};

struct hkpBvTreeShape : hkpShape { int queryAabb(const hkAabb& aabb, hkpShapeKey* hits, int maxNumKeys) const; }; // 00a60da0
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
};

struct hkStepInfo {
    hkReal m_startTime;
    hkReal m_endTime;
    hkReal m_deltaTime;
    hkReal m_invDeltaTime;
};

struct hkpCollisionQualityInfo { char m_pad0[0x10]; unsigned char m_useContinuousPhysics; };
struct hkpProcessCollisionInput {
    int m_pad0;
    hkReal m_tolerance;
    char m_pad8[0x18];
    hkStepInfo m_stepInfo;   // 0x20
    struct hkpCollisionQualityInfo* m_collisionQualityInfo; // 0x30
    __forceinline hkReal getTolerance() const { return m_tolerance; }
};

struct hkpContactMgr;
struct hkpProcessCollisionOutput;
typedef hkpProcessCollisionOutput hkpProcessCollisionResult;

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

namespace hkAlgorithm {
template <typename T> struct less { __forceinline bool operator()(T a, T b) const { return a < b; } };
template <typename T, typename L> void quickSortRecursive(T* pArr, int d, int h, L cmpLess); // 00a73aa0
template <typename T, typename L> __forceinline void quickSort(T* pArr, int iSize, L cmpLess) { if (iSize > 1) { quickSortRecursive(pArr, 0, iSize - 1, cmpLess); } }
template <typename T> __forceinline void sort(T* pArr, int iSize) { quickSort(pArr, iSize, less<T>()); }
}
struct hkpAgentEntry; struct hkpAgentData;
void processN(void* agentData, void* agentDataEnd, const hkpAgent3ProcessInput& input, const hkpShapeContainer* container, const hkpShapeKey* hitList, int numHits, hkpProcessCollisionOutput& output); // 00af7e00
__forceinline void calcAabb(const hkpAgent3ProcessInput& input, const hkpCdBody& bodyB, const hkVector4& linearTimInfo, const hkTransform& bTa, hkAabb& aabb)
{
    const hkpProcessCollisionInput& ci = *input.m_input;
    const hkpCdBody& bodyA = *input.m_bodyA;
    const hkMotionState* msB = bodyB.getMotionState();
    const hkMotionState* msA = bodyA.getMotionState();
    hkVector4 timInB; const hkTransform& tB = bodyB.getMotionState()->getTransform();
    timInB._setRotatedInverseDir(tB.getRotation(), linearTimInfo);
    if (ci.m_collisionQualityInfo->m_useContinuousPhysics) {
        const hkReal b0 = msB->m_deltaAngle(3); const hkReal b1 = msB->m_deltaAngle(3); hkReal extraB = b0 * b1 * msB->m_objectRadius;
        hkReal extraA = (msA->m_deltaAngle(3) + msB->m_deltaAngle(3)) * msA->m_objectRadius;
        hkReal radius = ci.getTolerance() * 0.5f + (extraA + extraB);
        bodyA.getShape()->getAabb(bTa, radius, aabb);
            hkReal maxRadius = ci.getTolerance() * 0.5f + msA->m_objectRadius + extraB;
        hkVector4 centerInB;
        centerInB._setTransformedInversePos(bodyB.getMotionState()->getTransform(), msA->getSweptTransform().m_centerOfMass1);
        {
            hkVector4 r4; r4.setAll(maxRadius);
            hkVector4 sphereMax; sphereMax.setAdd4(centerInB, r4);
            hkVector4 sphereMin; sphereMin.setSub4(centerInB, r4);
            aabb.m_min.setMax4(aabb.m_min, sphereMin);
            { hkReal& t = aabb.m_max.x; if (!(t < sphereMax.x)) t = sphereMax.x; } { hkReal& t = aabb.m_max.y; if (!(t < sphereMax.y)) t = sphereMax.y; } { hkReal& t = aabb.m_max.z; if (!(t < sphereMax.z)) t = sphereMax.z; } { hkReal& t = aabb.m_max.w; if (!(t < sphereMax.w)) t = sphereMax.w; }
        }
        hkVector4 zero; zero.setZero4();
        const hkReal angB2 = msB->m_deltaAngle(3); if (angB2 > 0.0f) {
            hkVector4 arm; arm.setSub4(centerInB, msB->getSweptTransform().m_centerOfMassLocal);
            hkVector4 cross; const hkVector4& da = msB->m_deltaAngle; cross.setCross(arm, da);
            hkReal f = msB->getSweptTransform().getInvDeltaTime() * ci.m_stepInfo.m_deltaTime;
            timInB.addMul4(f, cross);
        }
        hkVector4 pathMin; pathMin.setMin4(zero, timInB);
        hkVector4 pathMax; pathMax.setMax4(zero, timInB);
        aabb.m_min.add4(pathMin);
        for (int k = 0; k < 4; k++) aabb.m_max(k) += pathMax(k);
    } else {
        hkReal tol = ci.getTolerance() * 0.5f;
        bodyA.getShape()->getAabb(bTa, tol, aabb);
    }
}
void* process(const hkpAgent3ProcessInput& input, hkpAgentEntry* entry, void* agentData, hkVector4* separatingNormal, hkpProcessCollisionOutput& output)
{
    void* end;
    HK_TIMER_BEGIN_LIST("LtBvTree3", "StQueryTree")
    {
    hkpAgent3ProcessInput in3;
    {
        in3.m_bodyA = input.m_bodyA;
        in3.m_bodyB = input.m_bodyB;
        in3.m_contactMgr = input.m_contactMgr;
        in3.m_input = input.m_input;
        const hkMotionState* msA = in3.m_bodyA->getMotionState();
        const hkMotionState* msB = in3.m_bodyB->getMotionState();
        hkSweptTransformUtil::calcTimInfo(*msA, *msB, in3.m_input->m_stepInfo.m_deltaTime, in3.m_linearTimInfo);
        in3.m_aTb.setMulInverseMul(msA->getTransform(), msB->getTransform());
    }
    hkLocalBuffer<hkpShapeKey> hitList(512);
    int numHits; hkpShapeKey* hits = hitList.m_data;
    {
        hkAabb aabb;
        hkTransform bTa;
        bTa.setInverse(in3.m_aTb);
        const hkpCdBody& bodyB = *input.m_bodyB;
        calcAabb(input, *input.m_bodyB, in3.m_linearTimInfo, bTa, aabb);
        numHits = static_cast<const hkpBvTreeShape*>(bodyB.getShape())->queryAabb(aabb, hits, 512);
    }
    hkAlgorithm::sort(hitList.m_data, numHits);
    hitList[numHits] = (hkpShapeKey)-1;
    const hkpShapeContainer* container = input.m_bodyB->getShape()->getContainer();
    HK_TIMER("StNarrow")
    processN(agentData, (char*)agentData + input.m_offsetPpuSectorMinusSpuSector, in3, container, hitList.m_data, numHits, output);
    HK_TIMER("lt")
    end = (char*)agentData + 0x10;
    }
    return end;
}
