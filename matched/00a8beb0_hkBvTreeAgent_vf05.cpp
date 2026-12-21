// STATUS: 7.2% full processCollision (Havok 4.5 BvTreeAgent); float/AABB section ~200B short, frame 0x734 vs 0x744, this kept on stack not ebx
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>

typedef float hkReal;
typedef unsigned int hkShapeKey;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTlsIndex;   // 0x195b8f8
extern unsigned long g_hkMemoryTlsIndex;    // 0x195b754

struct hkMonitorStream {
    char pad00[4];
    char* m_current;   // 0x04
    char pad08[4];
    char* m_end;       // 0x0c
};

#define HK_TIMER_BEGIN_LIST(A, B) \
    { hkMonitorStream* ms_ = (hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex); char* c_ = ms_->m_current; \
      if (c_ < ms_->m_end) { ((const char**)c_)[0] = A; ((const char**)c_)[3] = B; \
        _ReadWriteBarrier(); volatile unsigned int t_ = (unsigned int)__rdtsc(); ((unsigned int*)c_)[1] = t_; ms_->m_current = c_ + 16; } }
#define HK_TIMER_SPLIT(A) \
    { hkMonitorStream* ms_ = (hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex); char* c_ = ms_->m_current; \
      if (c_ < ms_->m_end) { ((const char**)c_)[0] = A; \
        _ReadWriteBarrier(); volatile unsigned int t_ = (unsigned int)__rdtsc(); ((unsigned int*)c_)[1] = t_; ms_->m_current = c_ + 12; } }

struct hkThreadMemory {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* allocateStackSlow(int nbytes);    // 0x14
    virtual void deallocateStackSlow(void* p);      // 0x18
    char pad04[0x1c];
    char* m_stackCurrent;   // 0x20
    char pad24[4];
    char* m_stackBase;      // 0x28
    char* m_stackEnd;       // 0x2c

    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);

    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex); }
    __forceinline void* allocateStack(int nbytes) {
        nbytes = (nbytes + 16) & ~15;
        char* p = m_stackCurrent;
        char* e = p + nbytes;
        if (e <= m_stackEnd) { m_stackCurrent = e; return p; }
        return allocateStackSlow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) deallocateStackSlow(p);
    }
};

namespace hkArrayUtil { void __cdecl _reserve(void* array, int numElem, int sizeElem); }

template <class T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T* begin() { return m_data; }
    __forceinline T* end() { return m_data + m_size; }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
    __forceinline void removeAtAndCopy(int index) {
        m_size--;
        for (int i = index; i < m_size; ++i) m_data[i] = m_data[i + 1];
    }
    __forceinline T* expandAt(int index, int numtoinsert) {
        int newsize = m_size + numtoinsert;
        int numtomove = m_size - index;
        if (getCapacity() < newsize) {
            int cap2 = 2 * getCapacity();
            int newCap = (newsize < cap2) ? cap2 : newsize;
            hkArrayUtil::_reserve(this, newCap, sizeof(T));
        }
        T* src = m_data + index;
        T* dst = src + numtoinsert;
        for (int i = numtomove - 1; i >= 0; --i) dst[i] = src[i];
        m_size = newsize;
        return m_data + index;
    }
    __forceinline void operator=(hkArray<T>& a) {
        if (getCapacity() < a.m_size) {
            if ((m_capacityAndFlags & 0x80000000) == 0) {
                hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
            }
            int n = a.m_size;
            m_data = (T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), 0x15);
            m_capacityAndFlags = (m_capacityAndFlags & 0x40000000) | n;
        }
        int n = a.m_size;
        T* d = m_data;
        m_size = n;
        if (n > 0) {
            T* s = a.m_data;
            do { *d++ = *s++; } while (--n != 0);
        }
    }
};

template <class T, int N>
struct hkInplaceArray : public hkArray<T> {
    T m_storage[N];
    __forceinline hkInplaceArray() { this->m_data = m_storage; this->m_size = 0; this->m_capacityAndFlags = 0x80000000 | N; }
};

template <class T>
struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int n) {
        m_localMemory = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
        this->m_data = m_localMemory;
        this->m_size = 0;
        this->m_capacityAndFlags = n | 0x80000000;
    }
    __forceinline ~hkLocalArray() { hkThreadMemory::getInstance().deallocateStack(m_localMemory); }
};

namespace hkAlgorithm {
    template <class T> struct less { };
    void __cdecl quickSortRecursive(hkShapeKey* p, int lo, int hi, less<hkShapeKey> cmp);
    template <class T, class L> __forceinline void quickSort(T* p, int n, L cmp) {
        if (n > 1) quickSortRecursive(p, 0, n - 1, cmp);
    }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkTransform {
    hkVector4 c0, c1, c2;
    hkVector4 t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct hkMotionState {
    hkTransform m_transform;    // 0x00
    hkVector4 m_com0;           // 0x40
    hkVector4 m_com1;           // 0x50 (w = invDeltaTime)
    hkVector4 m_rot0;           // 0x60
    hkVector4 m_rot1;           // 0x70
    hkVector4 m_comLocal;       // 0x80
    hkVector4 m_deltaAngle;     // 0x90
    hkReal m_objectRadius;      // 0xa0
};

struct hkShapeBuffer { int m_data[128]; };

struct hkShape;

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const hkShape* getChildShape(hkShapeKey key, hkShapeBuffer& buffer) const;   // 0x14
};

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual const hkShapeContainer* getContainer() const;                                  // 0x10
    virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;  // 0x18
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void queryAabb(const hkAabb& aabb, hkArray<hkShapeKey>& hits) const;          // 0x28
    int m_memSizeAndRef;
    int m_userData;
    int m_type;                 // 0x0c
};

struct hkCdBody {
    const hkShape* m_shape;
    hkShapeKey m_shapeKey;
    const hkMotionState* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody(const hkCdBody* parent) : m_parent(parent) { m_motion = parent->m_motion; }
};

struct hkBool { char m_bool; };

struct hkCollisionInput;

struct hkShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b,
                                      const hkShapeContainer& container, hkShapeKey key) const;
};

struct hkContactMgr;
struct hkCollisionConstraintOwner;
struct hkProcessCollisionOutput {
    void* m_firstFreeContactPoint;
    hkCollisionConstraintOwner* m_constraintOwner;
};

struct hkCollisionAgent;
typedef hkCollisionAgent* (__cdecl *hkCreateAgentFunc)(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr);

struct hkAgent2Funcs {
    hkCreateAgentFunc m_createFunc;
    void* m_other[4];
};

struct hkCollisionDispatcher {
    char pad00[0x194];
    unsigned char m_agent2Types[32][32];        // 0x194
    unsigned char m_agent2TypesPred[32][32];    // 0x594
    hkAgent2Funcs m_agent2Func[1];              // 0x994

    __forceinline hkCollisionAgent* getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr) const;
};

struct hkCollisionQualityInfo {
    char pad00[0x10];
    char m_useContinuousPhysics;    // 0x10
};

struct hkCollisionInput {
    const hkCollisionDispatcher* m_dispatcher;      // 0x00
    hkReal m_tolerance;                             // 0x04
    const hkShapeCollectionFilter* m_filter;        // 0x08
    int pad0c;
    char m_createPredictiveAgents;                  // 0x10
};

struct hkProcessCollisionInput : public hkCollisionInput {
    char pad14[0x14];
    hkReal m_deltaTime;                             // 0x28
    int pad2c;
    const hkCollisionQualityInfo* m_collisionQualityInfo;   // 0x30
};

__forceinline hkCollisionAgent* hkCollisionDispatcher::getNewCollisionAgent(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkContactMgr* mgr) const
{
    int typeA = a.m_shape->m_type;
    int typeB = b.m_shape->m_type;
    const unsigned char (*table)[32] = input.m_createPredictiveAgents ? m_agent2TypesPred : m_agent2Types;
    int agentIndex = table[typeA][typeB];
    return m_agent2Func[agentIndex].m_createFunc(a, b, input, mgr);
}

struct hkCollisionAgent {
    virtual ~hkCollisionAgent();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);  // 0x14
    virtual void cleanup(hkCollisionConstraintOwner& owner);    // 0x18
    int m_memSizeAndRef;
    hkContactMgr* m_contactMgr;     // 0x08
};

struct hkNullAgent { static hkCollisionAgent* getNullAgent(); };

struct hkBvAgentEntryInfo {
    hkShapeKey m_key;
    int m_userInfo;
    hkCollisionAgent* m_collisionAgent;
};

extern char g_hkBvTreeAgent_useAabbCaching;   // 0x111085a
extern char g_hkBvTreeAgent_useFastUpdate;    // 0x195c619

struct hkBvTreeAgent : public hkCollisionAgent {
    hkArray<hkBvAgentEntryInfo> m_collisionPartners;    // 0x0c
    hkAabb m_cachedAabb;                                // 0x20

    virtual void processCollision(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result);
};

static __forceinline hkReal hkMinR(hkReal a, hkReal b) { return (a < b) ? a : b; }
static __forceinline hkReal hkMaxR(hkReal a, hkReal b) { return (a > b) ? a : b; }

// FUNCTION: 00a8beb0
void hkBvTreeAgent::processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, hkProcessCollisionOutput& result)
{
    HK_TIMER_BEGIN_LIST("LtBvTree", "StQueryTree");

    hkCollisionConstraintOwner& constraintOwner = *result.m_constraintOwner;
    {
        hkInplaceArray<hkShapeKey, 128> hitList;
        hkTransform bTa;
        bTa.setMulInverseMul(bodyB.m_motion->m_transform, bodyA.m_motion->m_transform);

        // relative linear movement
        hkVector4 timInfo;
        {
            const hkMotionState* msA = bodyA.m_motion;
            const hkMotionState* msB = bodyB.m_motion;
            hkReal deltaTime = input.m_deltaTime;
            hkVector4 diffA;
            diffA.x = msA->m_com0.x - msA->m_com1.x;
            diffA.y = msA->m_com0.y - msA->m_com1.y;
            diffA.z = msA->m_com0.z - msA->m_com1.z;
            const hkVector4* sw = &msB->m_com0;
            hkVector4 diffB;
            diffB.x = sw[1].x - sw[0].x;
            diffB.y = sw[1].y - sw[0].y;
            diffB.z = sw[1].z - sw[0].z;
            hkReal sA = deltaTime * msA->m_com1.w;
            timInfo.x = sA * diffA.x;
            timInfo.y = sA * diffA.y;
            timInfo.z = sA * diffA.z;
            hkReal sB = deltaTime * sw[1].w;
            timInfo.x = sB * diffB.x + timInfo.x;
            timInfo.y = sB * diffB.y + timInfo.y;
            timInfo.z = sB * diffB.z + timInfo.z;
        }

        hkAabb* cachedAabb = g_hkBvTreeAgent_useAabbCaching ? &m_cachedAabb : 0;

        const hkMotionState* msB = bodyB.m_motion;
        hkVector4 tim;
        tim.x = msB->m_transform.c0.y * timInfo.y + msB->m_transform.c0.x * timInfo.x + msB->m_transform.c0.z * timInfo.z;
        tim.y = msB->m_transform.c1.x * timInfo.x + msB->m_transform.c1.y * timInfo.y + msB->m_transform.c1.z * timInfo.z;
        tim.z = msB->m_transform.c2.x * timInfo.x + msB->m_transform.c2.y * timInfo.y + msB->m_transform.c2.z * timInfo.z;
        tim.w = 0.0f;

        hkAabb aabb;
        hkVector4 ext;
        if (input.m_collisionQualityInfo->m_useContinuousPhysics)
        {
            const hkMotionState* msA = bodyA.m_motion;
            hkReal radiusB = msB->m_deltaAngle.w * msB->m_deltaAngle.w * msB->m_objectRadius;
            hkReal checkEps = (msA->m_deltaAngle.w + msB->m_deltaAngle.w) * msA->m_objectRadius;
            checkEps = checkEps + radiusB + input.m_tolerance * 0.5f;
            bodyA.m_shape->getAabb(bTa, checkEps, aabb);

            hkReal radius = input.m_tolerance * 0.5f + msA->m_objectRadius + radiusB;
            const hkTransform& tB = bodyB.m_motion->m_transform;
            hkVector4 d;
            d.x = msA->m_com1.x - tB.t.x;
            d.y = msA->m_com1.y - tB.t.y;
            d.z = msA->m_com1.z - tB.t.z;
            hkVector4 c;
            c.x = tB.c0.y * d.y + tB.c0.x * d.x + tB.c0.z * d.z;
            c.y = tB.c1.y * d.y + tB.c1.x * d.x + tB.c1.z * d.z;
            c.z = tB.c2.y * d.y + tB.c2.x * d.x + tB.c2.z * d.z;
            hkReal cw = 0.0f;

            hkVector4 sMax;
            sMax.x = c.x + radius;
            sMax.y = c.y + radius;
            sMax.z = c.z + radius;
            sMax.w = cw + radius;
            hkVector4 sMin;
            sMin.x = c.x - radius;
            sMin.y = c.y - radius;
            sMin.z = c.z - radius;
            sMin.w = cw - radius;

            aabb.m_min.x = (sMin.x < aabb.m_min.x) ? aabb.m_min.x : sMin.x;
            aabb.m_min.y = (sMin.y < aabb.m_min.y) ? aabb.m_min.y : sMin.y;
            aabb.m_min.z = (sMin.z < aabb.m_min.z) ? aabb.m_min.z : sMin.z;
            aabb.m_min.w = (sMin.w < aabb.m_min.w) ? aabb.m_min.w : sMin.w;
            aabb.m_max.x = (sMax.x > aabb.m_max.x) ? aabb.m_max.x : sMax.x;
            aabb.m_max.y = (sMax.y > aabb.m_max.y) ? aabb.m_max.y : sMax.y;
            aabb.m_max.z = (sMax.z > aabb.m_max.z) ? aabb.m_max.z : sMax.z;
            aabb.m_max.w = (sMax.w > aabb.m_max.w) ? aabb.m_max.w : sMax.w;

            ext.x = aabb.m_max.x - aabb.m_min.x;
            ext.y = aabb.m_max.y - aabb.m_min.y;
            ext.z = aabb.m_max.z - aabb.m_min.z;
            ext.w = aabb.m_max.w - aabb.m_min.w;

            if (0.0f < msB->m_deltaAngle.w)
            {
                hkVector4 rel;
                rel.x = c.x - msB->m_comLocal.x;
                rel.y = c.y - msB->m_comLocal.y;
                rel.z = c.z - msB->m_comLocal.z;
                hkVector4 cr;
                cr.x = rel.y * msB->m_deltaAngle.z - msB->m_deltaAngle.y * rel.z;
                cr.y = rel.z * msB->m_deltaAngle.x - rel.x * msB->m_deltaAngle.z;
                cr.z = rel.x * msB->m_deltaAngle.y - msB->m_deltaAngle.x * rel.y;
                hkReal s = msB->m_com1.w * input.m_deltaTime;
                tim.x = s * cr.x + tim.x;
                tim.y = s * cr.y + tim.y;
                tim.z = s * cr.z + tim.z;
                tim.w = s * 0.0f + tim.w;
            }

            hkVector4 minPart;
            minPart.x = (tim.x <= 0.0f) ? tim.x : 0.0f;
            minPart.y = (tim.y <= 0.0f) ? tim.y : 0.0f;
            minPart.z = (tim.z <= 0.0f) ? tim.z : 0.0f;
            minPart.w = (tim.w <= 0.0f) ? tim.w : 0.0f;
            hkVector4 maxPart;
            maxPart.x = (tim.x < 0.0f) ? 0.0f : tim.x;
            maxPart.y = (tim.y < 0.0f) ? 0.0f : tim.y;
            maxPart.z = (tim.z < 0.0f) ? 0.0f : tim.z;
            maxPart.w = (tim.w < 0.0f) ? 0.0f : tim.w;
            aabb.m_min.x = minPart.x + aabb.m_min.x;
            aabb.m_min.y = minPart.y + aabb.m_min.y;
            aabb.m_min.z = minPart.z + aabb.m_min.z;
            aabb.m_min.w = minPart.w + aabb.m_min.w;
            aabb.m_max.x = maxPart.x + aabb.m_max.x;
            aabb.m_max.y = maxPart.y + aabb.m_max.y;
            aabb.m_max.z = maxPart.z + aabb.m_max.z;
            aabb.m_max.w = maxPart.w + aabb.m_max.w;
        }
        else
        {
            bodyA.m_shape->getAabb(bTa, input.m_tolerance * 0.5f, aabb);
            ext.x = aabb.m_max.x - aabb.m_min.x;
            ext.y = aabb.m_max.y - aabb.m_min.y;
            ext.z = aabb.m_max.z - aabb.m_min.z;
            ext.w = aabb.m_max.w - aabb.m_min.w;
        }

        bool doUpdate = true;
        if (cachedAabb)
        {
            int minComp = ((cachedAabb->m_min.x <= aabb.m_min.x) ? 8 : 0) | ((cachedAabb->m_min.y <= aabb.m_min.y) ? 4 : 0)
                        | ((cachedAabb->m_min.z <= aabb.m_min.z) ? 2 : 0) | ((cachedAabb->m_min.w <= aabb.m_min.w) ? 1 : 0);
            int maxComp = ((aabb.m_max.x <= cachedAabb->m_max.x) ? 8 : 0) | ((aabb.m_max.y <= cachedAabb->m_max.y) ? 4 : 0)
                        | ((aabb.m_max.z <= cachedAabb->m_max.z) ? 2 : 0) | ((aabb.m_max.w <= cachedAabb->m_max.w) ? 1 : 0);
            if (((minComp & maxComp) & 0xe) == 0xe)
            {
                doUpdate = false;
            }
            else
            {
                hkVector4 minPart;
                minPart.x = (tim.x <= 0.0f) ? tim.x : 0.0f;
                minPart.y = (tim.y <= 0.0f) ? tim.y : 0.0f;
                minPart.z = (tim.z <= 0.0f) ? tim.z : 0.0f;
                minPart.w = (tim.w <= 0.0f) ? tim.w : 0.0f;
                hkVector4 maxPart;
                maxPart.x = (tim.x < 0.0f) ? 0.0f : tim.x;
                maxPart.y = (tim.y < 0.0f) ? 0.0f : tim.y;
                maxPart.z = (tim.z < 0.0f) ? 0.0f : tim.z;
                maxPart.w = (tim.w < 0.0f) ? 0.0f : tim.w;

                hkReal tol = input.m_tolerance * 0.5f;
                aabb.m_min.x = aabb.m_min.x - tol;
                aabb.m_min.y = aabb.m_min.y - tol;
                aabb.m_min.z = aabb.m_min.z - tol;
                aabb.m_min.w = aabb.m_min.w - tol;
                aabb.m_max.x = aabb.m_max.x + tol;
                aabb.m_max.y = aabb.m_max.y + tol;
                aabb.m_max.z = aabb.m_max.z + tol;
                aabb.m_max.w = aabb.m_max.w + tol;

                hkVector4 a;
                a.x = maxPart.x * -2.0f;
                a.y = maxPart.y * -2.0f;
                a.z = maxPart.z * -2.0f;
                a.w = maxPart.w * -2.0f;
                hkVector4 b;
                b.x = minPart.x * -2.0f;
                b.y = minPart.y * -2.0f;
                b.z = minPart.z * -2.0f;
                b.w = minPart.w * -2.0f;
                hkVector4 e;
                e.x = ext.x * 0.4f;
                e.y = ext.y * 0.4f;
                e.z = ext.z * 0.4f;
                e.w = ext.w * 0.4f;
                b.x = (e.x <= b.x) ? e.x : b.x;
                b.y = (e.y <= b.y) ? e.y : b.y;
                b.z = (e.z <= b.z) ? e.z : b.z;
                b.w = (e.w <= b.w) ? e.w : b.w;
                hkVector4 ne;
                ne.x = -e.x;
                ne.y = -e.y;
                ne.z = -e.z;
                ne.w = -e.w;
                a.x = (ne.x < a.x) ? a.x : ne.x;
                a.y = (ne.y < a.y) ? a.y : ne.y;
                a.z = (ne.z < a.z) ? a.z : ne.z;
                a.w = (ne.w < a.w) ? a.w : ne.w;
                aabb.m_min.x = a.x + aabb.m_min.x;
                aabb.m_min.y = a.y + aabb.m_min.y;
                aabb.m_min.z = a.z + aabb.m_min.z;
                aabb.m_min.w = a.w + aabb.m_min.w;
                aabb.m_max.x = b.x + aabb.m_max.x;
                aabb.m_max.y = b.y + aabb.m_max.y;
                aabb.m_max.z = b.z + aabb.m_max.z;
                aabb.m_max.w = b.w + aabb.m_max.w;
                *cachedAabb = aabb;
            }
        }

        if (doUpdate)
        {
            const hkShape* bvTree = bodyB.m_shape;
            bvTree->queryAabb(aabb, hitList);
            const hkShapeContainer* container = bvTree->getContainer();
            hkCdBody modifiedBodyB(&bodyB);
            hkShapeBuffer shapeBuffer;

            if (g_hkBvTreeAgent_useFastUpdate)
            {
                hkContactMgr* mgr = m_contactMgr;
                hkBvAgentEntryInfo* entry = m_collisionPartners.begin();
                hkBvAgentEntryInfo* end = entry + m_collisionPartners.getSize();
                hkShapeKey* hitEnd = hitList.begin() + hitList.getSize();
                hkShapeKey* hit = hitList.begin();
                for (; entry != end; entry++)
                {
                    if (hit != hitEnd && entry->m_key == *hit) { hit++; continue; }
                    for (hit = hitList.begin(); hit != hitEnd; hit++)
                    {
                        if (entry->m_key == *hit) goto FOUND;
                    }
                    entry->m_collisionAgent->cleanup(constraintOwner);
                    m_collisionPartners.removeAtAndCopy(int(entry - m_collisionPartners.begin()));
                    entry--;
                    end--;
                    continue;
FOUND:
                    hit++;
                }

                if (hitList.getSize() != m_collisionPartners.getSize())
                {
                    entry = m_collisionPartners.begin();
                    end = m_collisionPartners.end();
                    hitEnd = hitList.end();
                    for (hit = hitList.begin(); hit != hitEnd; hit++, entry++)
                    {
                        if (entry != end && entry->m_key == *hit) continue;
                        int index = int(hit - hitList.begin());
                        entry = m_collisionPartners.expandAt(index, 1);
                        modifiedBodyB.m_shape = container->getChildShape(*hit, shapeBuffer);
                        modifiedBodyB.m_shapeKey = *hit;
                        if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *hit).m_bool)
                            entry->m_collisionAgent = input.m_dispatcher->getNewCollisionAgent(bodyA, modifiedBodyB, input, mgr);
                        else
                            entry->m_collisionAgent = hkNullAgent::getNullAgent();
                        entry->m_key = *hit;
                        end = m_collisionPartners.end();
                    }
                }
            }
            else
            {
                hkAlgorithm::quickSort(hitList.begin(), hitList.getSize(), hkAlgorithm::less<hkShapeKey>());

                hkBvAgentEntryInfo* entry = m_collisionPartners.begin();
                hkBvAgentEntryInfo* end = entry + m_collisionPartners.getSize();
                hkContactMgr* mgr = m_contactMgr;
                hkShapeKey* hit = hitList.begin();
                hkShapeKey* hitEnd = hit + hitList.getSize();

                hkLocalArray<hkBvAgentEntryInfo> newPartners(hitList.getSize());
                newPartners.setSize(hitList.getSize());
                hkBvAgentEntryInfo* dst = newPartners.begin();

                while (entry != end)
                {
                    if (hit == hitEnd)
                    {
                        for (; entry != end; entry++)
                        {
                            if (entry->m_collisionAgent) entry->m_collisionAgent->cleanup(constraintOwner);
                        }
                        break;
                    }
                    if (*hit == entry->m_key)
                    {
                        *dst = *entry;
                        dst++;
                        entry++;
                        hit++;
                    }
                    else if (*hit < entry->m_key)
                    {
                        modifiedBodyB.m_shape = container->getChildShape(*hit, shapeBuffer);
                        modifiedBodyB.m_shapeKey = *hit;
                        if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *hit).m_bool)
                            dst->m_collisionAgent = input.m_dispatcher->getNewCollisionAgent(bodyA, modifiedBodyB, input, mgr);
                        else
                            dst->m_collisionAgent = hkNullAgent::getNullAgent();
                        dst->m_key = *hit;
                        dst++;
                        hit++;
                    }
                    else
                    {
                        if (entry->m_collisionAgent) entry->m_collisionAgent->cleanup(constraintOwner);
                        entry++;
                    }
                }
                for (; hit != hitEnd; hit++)
                {
                    modifiedBodyB.m_shape = container->getChildShape(*hit, shapeBuffer);
                    modifiedBodyB.m_shapeKey = *hit;
                    if (input.m_filter->isCollisionEnabled(input, bodyA, bodyB, *container, *hit).m_bool)
                        dst->m_collisionAgent = input.m_dispatcher->getNewCollisionAgent(bodyA, modifiedBodyB, input, mgr);
                    else
                        dst->m_collisionAgent = hkNullAgent::getNullAgent();
                    dst->m_key = *hit;
                    dst++;
                }
                m_collisionPartners = newPartners;
            }
        }
    }

    {
        hkBvAgentEntryInfo* entry = m_collisionPartners.begin();
        hkBvAgentEntryInfo* end = entry + m_collisionPartners.getSize();
        hkCdBody modifiedBodyB(&bodyB);
        HK_TIMER_SPLIT("StNarrowPhase");
        const hkShapeContainer* container = bodyB.m_shape->getContainer();
        hkShapeBuffer shapeBuffer;
        for (; entry != end; entry++)
        {
            modifiedBodyB.m_shape = container->getChildShape(entry->m_key, shapeBuffer);
            modifiedBodyB.m_shapeKey = entry->m_key;
            entry->m_collisionAgent->processCollision(bodyA, modifiedBodyB, input, result);
        }
    }
    HK_TIMER_SPLIT("lt");
}
