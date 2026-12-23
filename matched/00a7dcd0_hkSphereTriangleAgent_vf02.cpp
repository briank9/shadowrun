// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkpSphereTriangleAgent::getPenetrations
// DOES: [Physics] Reports a sphere and a triangle as touching when the distance between them is smaller than the sum of their radii.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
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


typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v, hkReal& v1);
};
struct hkTransform {
    hkVector4 m_col[4];
    hkReal& operator()(int r, int c) { return m_col[c](r); }
    const hkReal& operator()(int r, int c) const { return m_col[c](r); }
    const hkVector4& getTranslation() const { return m_col[3]; }
};
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v, hkReal& v1) {
    hkReal v0 = v(0) - t(0,3);
    v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
struct hkShape { char pad_0[0x10]; hkReal m_radius; char pad_14[0xc]; hkReal getRadius() const { return m_radius; } };
struct hkSphereShape : hkShape {};
struct hkTriangleShape : hkShape { hkVector4 m_vertices[3]; const hkVector4* getVertices() const { return m_vertices; } };
struct hkCdBody {
    const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion;
    const hkShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *m_motion; }
    const hkVector4& getPosition() const { return m_motion->getTranslation(); }
};
struct hkCollisionInput;
struct PointTriangleCache { float d[5]; };
struct ClosestPointTriangleResult { hkVector4 hitDirection; hkReal distance; };
int closestPointTriangle(const hkVector4& position, const hkVector4* tri, const PointTriangleCache& cache, ClosestPointTriangleResult& result); // 00af95f0
struct hkCdBodyPairCollector { virtual ~hkCdBodyPairCollector(); virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b); };
struct hkSphereTriangleAgent {
    virtual ~hkSphereTriangleAgent();
    int m_pad4[3];
    PointTriangleCache m_triangleCache; // 0x10
    void getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector);
};
// FUNCTION: 00a7dcd0
void hkSphereTriangleAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector)
{


    union { unsigned stamp; hkReal v1; } u; if (0) ExtUse(&u.stamp); TIMER_MARK("TtSphereTri", u.stamp);
    const hkSphereShape* sphereA = static_cast<const hkSphereShape*>(bodyA.getShape());
    const hkTriangleShape* triB = static_cast<const hkTriangleShape*>(bodyB.getShape());
    hkVector4 posAinB;
    posAinB._setTransformedInversePos(bodyB.getTransform(), bodyA.getPosition(), u.v1);
    ClosestPointTriangleResult result;
    closestPointTriangle(posAinB, triB->getVertices(), m_triangleCache, result);
    hkReal sumRadii = triB->m_radius + sphereA->m_radius;
    if (result.distance < sumRadii) {
        collector.addCdBodyPair(bodyA, bodyB);
    }
    TIMER_MARK("Et", u.stamp);
}
