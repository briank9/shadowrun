// STATUS: MATCH
// DOES: [Physics] Returns the position of one of two attachment points of an actor, or the actor's own position if a shape cast from its physics proxy to that point hits something.
// NAME: hkAllCdPointCollector::ctor_dtor
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FILLER: no-code knob: Q(x) (a compiler barrier in both branches of a test) on proxy and ph only sets the register order; not from the original.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define Q(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3 { Vec3 c0, c1, c2; };
struct Transform {
    Mat3 rotation;
    Vec3 position;
    __forceinline Transform() {}
    __forceinline Transform(const Transform& o) : rotation(o.rotation), position(o.position) {}
    Transform& operator=(const Transform&);                // 0x401352
};
struct Lock { void EnterWrite(); void LeaveWrite(); };     // 0xbbb660, 0xbbb6a0
struct World { char pad0[0x130]; Lock lock; };
extern World* g_world;                                     // 0x12790c4
static inline Lock* GetWorldLock(World* world) { return world ? &world->lock : 0; }
struct WriteGuard {
    __forceinline WriteGuard() { g_world->lock.EnterWrite(); }
    __forceinline ~WriteGuard() { World* world = g_world; __assume(world != 0); GetWorldLock(world)->LeaveWrite(); }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline Vec4() {}
    __forceinline Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
void ToVec4(Vec4& out, const Vec3& in);                    // 0x609fd0
struct CastInput {
    Vec4 to;
    float extra, tolerance;
    __forceinline CastInput() : extra(1.1920928955078125e-07f), tolerance(1.1920928955078125e-07f) {}
};
struct __declspec(align(16)) Hit { float data[12]; };
struct hkCdPointCollector { virtual ~hkCdPointCollector() {} float earlyOut; };
struct hkAllCdPointCollector : hkCdPointCollector {
    virtual ~hkAllCdPointCollector();                      // 0x610040
    struct Array {
        Hit* hits;
        int count, capacity;
        Hit storage[8];
        __forceinline Array() : hits(storage), capacity(0x80000008) { count = 0; }
    } array;
    __forceinline hkAllCdPointCollector() { earlyOut = 3.40282e38f; }
    struct Bool {
        unsigned char value;
        Bool(bool v) : value(v) {}
        operator bool() const { return value != 0; }
    };
    Bool HasHit() const { return array.count > 0; }
};
struct Phantom {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void linearCast(const Vec4& a, const CastInput& b, hkAllCdPointCollector& c, int d);
    int pad;
    void* world;                                           // +8
};
struct Proxy { Phantom* GetPhantom(); const Vec4& GetPosition(); }; // 0xb59020, 0xb58fb0
struct Controller { char pad[0x48]; Proxy* proxy; };
struct Site { Transform GetWorldTransform(); };            // 0x528510
struct SiteRef { unsigned id; Site* Get(); };              // 0x6a4fd0
struct HandleEntry { Controller* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                        // 0x11e8cf0
__forceinline Controller* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Controller* o = q->obj; unsigned t = q->tag; volatile HandleEntry e; e.obj = o; unsigned key = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = key; if (a == b) return e.obj; return 0;
}
struct Biped {
    char pad0[0xa0];
    unsigned m_controller;                                 // 0xa0
    char pada4[0x4ec - 0xa4];
    SiteRef m_siteA;                                       // 0x4ec
    SiteRef m_siteB;                                       // 0x4f0
    bool IsBusy();                                         // 0x7a96f0
    void GetTransform(Transform& out);                     // 0x7af4c0
    Vec3 GetFreePosition();
};

// FUNCTION: 009438d0
// SIZE: 704
Vec3 Biped::GetFreePosition()
{
    Transform xf(IsBusy() ? m_siteB.Get()->GetWorldTransform() : m_siteA.Get()->GetWorldTransform());
    Proxy* proxy = Resolve(&g_HandleTable[m_controller & 0xffff], m_controller)->proxy;
    Q(proxy) // FILLER: see the header
    Phantom* ph = proxy->GetPhantom();
    Q(ph) // FILLER: see the header
    if (ph->world) {
        Vec4 to;
        ToVec4(to, xf.position);
        CastInput input;
        input.to = to;
        hkAllCdPointCollector collector;
        {
            WriteGuard guard;
            Phantom* phantom = proxy->GetPhantom();
            const CastInput* cast = &input;
            hkAllCdPointCollector* hits = &collector;
            phantom->linearCast(proxy->GetPosition(), *cast, *hits, 0);
        }
        if (collector.HasHit()) {
            Transform t;
            GetTransform(t);
            xf = t;
        }
    }
    return xf.position;
}
