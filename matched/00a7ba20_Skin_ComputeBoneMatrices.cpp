// STATUS: 25.9% hkpCapsuleCapsuleAgent::staticGetClosestPoints; frame/slots/copies match, x87 stack scheduling differs (fldz not hoisted to top, vertex temp slots, fmul m32 vs fld+fmulp, loop not entered via jmp/fxch)
// FLAGS: /O2 /Gy
// Havok (x87 build): hkpCapsuleCapsuleAgent::staticGetClosestPoints - transform both capsules' vertices into
// world space, run the capsule/capsule closest-point test and hand the contact to the collector.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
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
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkRotation(const hkRotation& o) : m_col0(o.m_col0), m_col1(o.m_col1), m_col2(o.m_col2) {}
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline hkTransform(const hkTransform& o)
        : m_rotation(o.m_rotation), m_translation(o.m_translation) {}
};

static __forceinline void setTransformedPos(hkVector4& out, const hkVector4& c0, const hkVector4& c1,
                                            const hkVector4& c2, const hkVector4& tr, const hkVector4& b)
{
    const float v0 = b(0);
    const float v1 = b(1);
    const float v2 = b(2);
    out(0) = c0(0) * v0 + c1(0) * v1 + c2(0) * v2 + tr(0);
    out(1) = c0(1) * v0 + c1(1) * v1 + c2(1) * v2 + tr(1);
    out(2) = c0(2) * v0 + c1(2) * v1 + c2(2) * v2 + tr(2);
    out(3) = 0.0f;
}

static __forceinline void xformLoop(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2,
                                      const hkVector4& tr, const hkVector4* in, int n, hkVector4* out)
{
    int i = n - 1;
    do {
        setTransformedPos(out[i], c0, c1, c2, tr, in[i]);
    } while (--i >= 0);
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    hkVector4 c0 = t.m_rotation.m_col0;
    hkVector4 c1 = t.m_rotation.m_col1;
    hkVector4 c2 = t.m_rotation.m_col2;
    hkVector4 tr = t.m_translation;
    int i = n - 1;
    do {
        const hkVector4& b = in[i];
        hkVector4& o = out[i];
        float v2, v0, v1;
        v0 = b.x;
        v1 = b.y;
        v2 = b.z;
        o.x = v2 * c2.x + (v1 * c1.x + v0 * c0.x) + tr.x;
        o.y = v2 * c2.y + (v1 * c1.y + v0 * c0.y) + tr.y;
        o.z = v2 * c2.z + (v1 * c1.z + v0 * c0.z) + tr.z;
        o.w = 0.0f;
    } while (--i >= 0);
}

struct hkpShape { int pad[4]; };
struct hkpCapsuleShape : hkpShape {
    hkReal m_radius;
    int pad14[3];
    hkVector4 m_vertices[2];
    const hkVector4* getVertices() const { return m_vertices; }
    hkReal getRadius() const { return m_radius; }
};
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned m_shapeKey;
    const hkTransform* m_motion;
    const hkpCdBody* m_parent;
    const hkpShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *m_motion; }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpCdPoint {
    hkContactPoint m_contact;
    const hkpCdBody& m_cdBodyA;
    const hkpCdBody& m_cdBodyB;
    hkpCdPoint(const hkpCdBody& a, const hkpCdBody& b) : m_cdBodyA(a), m_cdBodyB(b) {}
};
struct hkpCdPointCollector {
    virtual ~hkpCdPointCollector();
    virtual void addCdPoint(const hkpCdPoint& point);
};
struct hkpCollisionInput { int pad0; hkReal m_tolerance; hkReal getTolerance() const { return m_tolerance; } };

int __cdecl hkCollideCapsuleUtilClostestPointCapsVsCaps(const hkVector4* capsA, hkReal capsARadius,
    const hkVector4* capsB, hkReal capsBRadius, hkReal collisionTolerance, hkContactPoint& cpoint);  // 0xafaf50

// FUNCTION: 00a7ba20
void Skin_ComputeBoneMatrices(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input,
                              hkpCdPointCollector& collector)
{
    TimerBegin("TtCapsCaps");
    const hkpCapsuleShape* capsA = static_cast<const hkpCapsuleShape*>(bodyA.getShape());
    const hkpCapsuleShape* capsB = static_cast<const hkpCapsuleShape*>(bodyB.getShape());

    hkpCdPoint event(bodyA, bodyB);
    hkVector4 pA[2];
    transformPoints(bodyA.getTransform(), capsA->getVertices(), 2, pA);
    hkVector4 pB[2];
    transformPoints(bodyB.getTransform(), capsB->getVertices(), 2, pB);

    int result = hkCollideCapsuleUtilClostestPointCapsVsCaps(pA, capsA->getRadius(), pB, capsB->getRadius(),
                                                            input.getTolerance(), event.m_contact);
    if (result == 0) {
        collector.addCdPoint(event);
    }
    TimerBegin("Et");
}
