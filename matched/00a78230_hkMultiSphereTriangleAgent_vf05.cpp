// STATUS: 46.6% (1114/1122 bytes, x87 transform ordering, timer spills and stack slots differ)
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream; // 0x195b8f8

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() {
        _ReadWriteBarrier();
        time = (unsigned)__rdtsc();
    }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void markTime(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    void setAddMul4(const hkVector4& a, const hkVector4& b, float t) {
        q.v[0] = a(0) + b(0) * t;
        q.v[1] = a(1) + b(1) * t;
        q.v[2] = a(2) + b(2) * t;
        q.v[3] = a(3) + b(3) * t;
    }
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    void operator=(const hkVector4& o) {
        q.v[0] = o(0);
        q.v[1] = o(1);
        q.v[2] = o(2);
        q.v[3] = o(3);
    }
    float& operator()(int i) { return q.v[i]; }
    const float& operator()(int i) const { return q.v[i]; }
};
struct hkTransform {
    hkVector4 c[3];
    hkVector4 t;
};

static __forceinline void SetTransformedPos(hkVector4& o, const hkVector4& c0, const hkVector4& c1,
                                              const hkVector4& c2, const hkVector4& tr, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o(0) = c0(0) * b0 + c1(0) * b1 + c2(0) * b2 + tr(0);
    o(1) = c0(1) * b0 + c1(1) * b1 + c2(1) * b2 + tr(1);
    o(2) = c0(2) * b0 + c1(2) * b1 + c2(2) * b2 + tr(2);
    o(3) = 0.0f;
}

static __forceinline void TransformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    hkVector4 c0 = t.c[0];
    hkVector4 c1 = t.c[1];
    hkVector4 c2 = t.c[2];
    hkVector4 tr = t.t;
    int i = n - 1;
    do {
        SetTransformedPos(out[i], c0, c1, c2, tr, in[i]);
    } while (--i >= 0);
}

struct hkTriangleShape {
    int pad0[4];
    float radius;
    hkVector4 vertices[3];
};
struct hkMultiSphereShape {
    int pad0[4];
    int numSpheres;
    hkVector4 spheres[8];
};
struct hkCdBody {
    const void* shape;
    unsigned key;
    const hkTransform* motion;
};

struct hkProcessCollisionInput { int pad0; float tolerance; };
struct hkContactPoint {
    hkVector4 position;
    hkVector4 separatingNormal;
    void setDistance(float d) { separatingNormal(3) = d; }
};
struct hkProcessCdPoint {
    hkContactPoint contact;
    unsigned id;
};
struct hkProcessCollisionOutput {
    hkProcessCdPoint* next;
    void* owner;
    hkProcessCdPoint* reserveContactPoint() { return next; }
    void commitContactPoint() { ++next; }
};
struct hkContactMgr {
    virtual void v0();
    virtual void v1();
    virtual unsigned short addContactPoint(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput& in,
                                           hkProcessCollisionOutput& out, const void* cache, const hkContactPoint& cp);
    virtual int reserveContactPoints(int count);
    virtual void removeContactPoint(unsigned short id, void* owner);
};

struct PointTriangleDistanceCache { float data[4]; };
struct Contact { hkVector4 normal; float distance; };
int Geom_TriangleSideTest(const hkVector4& p, const hkVector4* tri,
                          const PointTriangleDistanceCache& cache, Contact& contact); // 0xaf95f0

struct hkMultiSphereTriangleAgent {
    enum { INVALID_CONTACT_ID = 0xffff };
    int pad0[2];
    hkContactMgr* mgr;
    PointTriangleDistanceCache cache;
    unsigned short ids[8];

    void vf05(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput& in, hkProcessCollisionOutput& output);
};

// FUNCTION: 00a78230
void hkMultiSphereTriangleAgent::vf05(const hkCdBody& a, const hkCdBody& b,
                                      const hkProcessCollisionInput& in, hkProcessCollisionOutput& output)
{
    markTime("TtMultiSphereTri");
    const hkTriangleShape* triangle = (const hkTriangleShape*)b.shape;
    hkVector4 vertices[3];
    const hkVector4* tri = triangle->vertices;
    TransformPoints(*b.motion, tri, 3, vertices);

    const hkMultiSphereShape* multi = (const hkMultiSphereShape*)a.shape;
    int count = multi->numSpheres;
    const hkVector4* sphere = multi->spheres;
    hkVector4 centers[8];
    TransformPoints(*a.motion, sphere, count, centers);

    // Sphere data advances while contact IDs are visited in reverse order.
    hkVector4* center = centers;
    for (int i = count - 1; i >= 0; ++sphere, ++center, --i) {
        float radius = (*sphere)(3) + triangle->radius;
        Contact result;
        Geom_TriangleSideTest(*center, vertices, cache, result);

        const float threshold = radius + in.tolerance;
        if (result.distance < threshold) {
            hkProcessCdPoint* cp = output.reserveContactPoint();
            const float offset = triangle->radius - result.distance;
            cp->contact.position.setAddMul4(*center, result.normal, offset);
            cp->contact.separatingNormal = result.normal;
            cp->contact.setDistance(result.distance - radius);
            if (ids[i] == INVALID_CONTACT_ID) {
                ids[i] = mgr->addContactPoint(a, b, in, output, 0, cp->contact);
                if (ids[i] == INVALID_CONTACT_ID) continue;
            }
            output.commitContactPoint();
            cp->id = ids[i];
        } else if (ids[i] != INVALID_CONTACT_ID) {
            mgr->removeContactPoint(ids[i], output.owner);
            ids[i] = INVALID_CONTACT_ID;
        }
    }

    markTime("Et");
}
