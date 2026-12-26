// STATUS: MATCH
// hkpShapeCollection::getAabb (x87 Havok): zero out, first child aabb straight into out, then include every child.
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Works out the box around all children of a shape collection for a given position and extra margin.
// NAME: hkShapeCollection_getAabb
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
template<class T> inline T J_(T x){ return x ? x : x; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: marks the timer stamp address-taken

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label) do {                                            \
    unsigned ticks; if (0) ExtUse(&ticks);                                \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        ticks = (unsigned)__rdtsc();                                      \
        _ReadWriteBarrier();                                              \
        cmd->time = ticks;                                                \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

typedef float hkReal;

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;

    __forceinline void setZero4() { x = y = z = w = 0.0f; }

    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = (a.x < b.x) ? a.x : b.x;
        y = (a.y < b.y) ? a.y : b.y;
        z = (a.z < b.z) ? a.z : b.z;
        w = (a.w < b.w) ? a.w : b.w;
    }

    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = (a.x > b.x) ? a.x : b.x;
        y = (a.y > b.y) ? a.y : b.y;
        z = (a.z > b.z) ? a.z : b.z;
        w = (a.w > b.w) ? a.w : b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;

    __forceinline void includeAabb(const hkAabb& aabb) {
        m_min.setMin4(m_min, aabb.m_min);
        m_max.setMax4(m_max, aabb.m_max);
    }
};

struct hkTransform;
typedef unsigned hkpShapeKey;
#define HK_INVALID_SHAPE_KEY 0xffffffff

struct hkpShape {
    virtual ~hkpShape();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    unsigned m_userData;
    int m_type;
};

struct hkpShapeContainer {
    typedef __declspec(align(16)) unsigned char ShapeBuffer[512];
    virtual ~hkpShapeContainer();
    virtual int getNumChildShapes() const;
    virtual hkpShapeKey getFirstKey() const;
    virtual hkpShapeKey getNextKey(hkpShapeKey oldKey) const;
    virtual unsigned getCollisionFilterInfo(hkpShapeKey key) const;
    virtual const hkpShape* getChildShape(hkpShapeKey key, ShapeBuffer& buffer) const;
};

struct hkpShapeCollection : hkpShape, hkpShapeContainer {
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a6df20
void hkpShapeCollection::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const
{
    TIMER_MARK("TthkShapeCollection::getAabb");

    out.m_min.setZero4();
    out.m_max.setZero4();

    ShapeBuffer buffer;
    hkpShapeKey key = getFirstKey();
    if (key != HK_INVALID_SHAPE_KEY) {
        getChildShape(key, buffer)->getAabb(localToWorld, tolerance, out);
        for (; key != HK_INVALID_SHAPE_KEY; key = getNextKey(key)) {
            hkAabb childAabb;
            getChildShape(key, buffer)->getAabb(localToWorld, tolerance, childAabb);
            out.includeAabb(childAabb);
        }
    }

    TIMER_MARK("Et");
}
