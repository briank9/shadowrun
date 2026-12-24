// STATUS: MATCH
// DOES: [Effects] Shoots one beam of an effect from a part of the body to another one or in a random direction, and starts the effects at its start and where it hits.
// NAME: sr::SegmentEvent::ShootBeam
int Rand_NextWord();                                       // 00487f60
extern const float g_randScale;                            // 0126e4b8
extern const float g_zero, g_one;
struct Rng;
extern Rng* g_rng;                                         // 01942e48
inline int Index(int n) { return Rand_NextWord() % n; }
struct Range { float lo, hi; };
inline float Random(Range r) {
    float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    return u * (r.hi - r.lo) + r.lo;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    float LengthSq() const { return x*x+y*y+z*z; }
    Vec3* RandomInCone(Rng*, const Vec3&, float);           // 007d1b70
    bool NearEqual(const Vec3&, const Vec3&);                // 004a8f40
};
inline Vec3 operator-(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float LenSq(Vec3 v) { return v.x*v.x+v.y*v.y+v.z*v.z; }
inline float DistSq(const Vec3& a, const Vec3& b) { return LenSq(a - b); }
const Vec3& Zero();                                         // 004a8ec0
const Vec3& Epsilon();                                      // 004a8f00
struct Mat {
    Vec3 a, b, c, pos;
    Mat() {}
    __forceinline void Identity() {
        float z=g_zero, o=g_one;
        a.x=o; a.y=z; a.z=z;
        b.x=z; b.y=o; b.z=z;
        c.x=z; c.y=z; c.z=o;
        pos.x=z; pos.y=z; pos.z=z;
    }
    void BuildFrame(const Vec3*, int, int, int);              // 005294e0
    Mat& operator=(const Mat&);                             // 004010f0
};
struct Id {
    int a, b;
    bool operator!=(const Id& other) const { return a != other.a || b != other.b; }
};
extern Id g_nullId;                                         // 01277b08
struct Kind {
    int value;
    Kind(int n) : value(n) {}
    Kind(const Kind& k) : value(k.value) {}
};
struct Team { int value; Team(int); };                      // 004e8df0
struct Type { bool IsAncestorOf(Type*); };                  // 00488ca0
extern Type* g_actorType;                                   // 01959f38
struct Body { char pad[0xb4]; Vec3 pos; };
struct BodyRef { unsigned h; Body* Get(); };                 // 004ce200
struct Socket { Mat* GetFrame(); };                         // 00518210
struct Name { wchar_t* p; };
struct Names { Name* data; int count; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Actor {
    V16(v0) V16(v1) V4(v2)
    virtual void v24(); virtual void v25();
    virtual void* Context();                                // +0x98
    virtual void v27(); V4(v28) V4(v2c) V16(v3) V16(v4) V16(v5)
    virtual int FindSocket(const Name&);                     // +0x180
    unsigned short id;
    char pad6[2];
    Type* type;
    char padc[0x54];
    BodyRef body;
    char pad64[0x1c];
    int team;
    char pad84[0x158-0x84];
    Socket** sockets;
    int count;
    Kind GetKind();                                         // 00611c90
};
#undef V4
#undef V16
struct World {
    bool Cast(int, unsigned, Vec3*, Vec3*, Vec3*, Actor**, Vec3*, int*, Kind*); // 0060f420
    void Connect(Id*, Actor*, int, Vec3*, Actor*, int, Vec3*, float);          // 008f9b70
};
extern World* g_world;                                      // 012790c4
void Order_Callback();                                      // 007fc340
struct OrderEvent {
    virtual void v0(); virtual void v1(); virtual void Post();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Set(void*, Actor*, Actor*, int, void*, int, void*, int, Mat*);
    virtual void v7(); virtual void v8();
    virtual void SetDirection(const Vec3*);
    char pad4[0x80];
    int team;
    char pad88[0x78];
    OrderEvent(const Id&, const Kind&, int, int, const Mat&, void*, int, void(*)());
    static void* operator new(unsigned);
    static void operator delete(void*);
};

#include <math.h>
#pragma intrinsic(sqrt)
// Visible body (called, not inlined): cl then knows the call keeps no pointer to axis.
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
extern const float g_negOne;
inline void Mat::BuildFrame(const Vec3* pv, int i, int j, int k) {
    const Vec3& v = *pv;
    float zero = g_zero;
    float lengthSq = v.LengthSq();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = ((Vec3*)this)[j];
    Vec3 third;
    Vec3 crossA; crossA.SetCross(second, v);
    float a = crossA.LengthSq();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = ((Vec3*)this)[i];
        Vec3 crossB; crossB.SetCross(first, v);
        float b = crossB.LengthSq();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    ((Vec3*)this)[i] = first;
    ((Vec3*)this)[j] = second;
    ((Vec3*)this)[k] = third;
}


extern const float g_twoPi;
struct Rng { virtual void v0(); virtual void v1(); virtual unsigned Next(); };
inline float Rand01(Rng* r) { return (float)(int)(r->Next() & 0x7ffffff) * 7.450580596923828e-09; }
inline float RandRange(Rng* r, float lo, float hi) { return Rand01(r) * (hi - lo) + lo; }
inline float Col(const Mat& f, int i, float vx, float vy, float vz) { const float* m = &f.a.x; return m[3 + i] * vy + m[i] * vx + m[6 + i] * vz; }
inline Vec3* Vec3::RandomInCone(Rng* rng, const Vec3& dir, float angle)
{
    if (angle == 0.0f) {
        x = dir.x;
        y = dir.y;
        z = dir.z;
        return this;
    }
    float len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    float c = cosf(angle);
    float cz = RandRange(rng, c, g_one);
    float phi = RandRange(rng, g_zero, g_twoPi);
    float th = asinf(cz);
    float vx = cosf(phi) * cosf(th);
    float vy = sinf(phi) * cosf(th);
    __declspec(align(16)) Mat f;
    f.Identity();
    f.BuildFrame(&dir, 2, 1, 0);
    x = Col(f, 0, vx, vy, cz) * len;
    y = Col(f, 1, vx, vy, cz) * len;
    z = Col(f, 2, vx, vy, cz) * len;
    return this;
}

namespace sr {
struct SegmentEvent {
    char pad[0x40];
    Range duration, length, extra;
    Id segment;
    float angle;
    int flags;
    bool collide;
    char pad69[7];
    Id sourceEffect, hitEffect, missEffect;
    Names sourceNames, targetNames;
    void FUN_007f76b0(Actor*, const Mat&, Actor*);
};

// FUNCTION: 007f76b0
void SegmentEvent::FUN_007f76b0(Actor* origin, const Mat& frame, Actor* target)
{
    int fromIdx = -1, toIdx = -1;
    Actor* from = 0;
    Actor* to = 0;
    Socket* a = 0;
    Socket* b = 0;
    Vec3 start(frame.pos), end;
    float time = Random(duration);
    unsigned id = 0;
    if (origin && origin->type->IsAncestorOf(g_actorType)) {
        from = origin;
        id = origin->id;
    }
    if (target && target->type->IsAncestorOf(g_actorType))
        to = target;
    Socket* picked = 0;
    if (from) {
        if (sourceNames.count) {
            const Name& name = sourceNames.data[Index(sourceNames.count)];
            fromIdx = from->FindSocket(name);
            if (fromIdx >= 0) picked = from->sockets[fromIdx];
        }
        if (!picked && from->count > 0) {
            fromIdx = Index(from->count);
            picked = from->sockets[fromIdx];
        }
    }
    if (picked) {
        a = picked;
        Mat* f = a->GetFrame();
        start.x = f->pos.x; start.y = f->pos.y; start.z = f->pos.z;
    } else {
        if (origin) {
            Body* body = origin->body.Get();
            if (body) start = Vec3(body->pos);
        }
        from = 0;
        origin = 0;
        id = 0;
    }

    picked = 0;
    if (to) {
        if (targetNames.count) {
            const Name& name = targetNames.data[Index(targetNames.count)];
            toIdx = to->FindSocket(name);
            if (toIdx >= 0) picked = to->sockets[toIdx];
        }
        if (!picked && to->count > 3) {
            toIdx = Index(to->count);
            picked = to->sockets[toIdx];
        }
    }
    Vec3 dir;
    if (picked) {
        b = picked;
        Mat* f = b->GetFrame();
        end.x = f->pos.x; end.y = f->pos.y; end.z = f->pos.z;
    } else {
        to = 0;
        Vec3 axis(frame.b);
        dir.RandomInCone(g_rng, axis, angle);
        float d = Random(length);
        end.x = dir.x * d + start.x;
        end.y = dir.y * d + start.y;
        end.z = dir.z * d + start.z;
    }
    Kind initial(0x3b), finalKind(0x3b);
    Vec3 normal;
    bool impact = false;
    if (collide) {
        Actor* hit;
        int index;
        if (g_world->Cast(2, id, &start, &end, &end, &hit, &normal, &index, &finalKind)) {
            if (DistSq(end, start) < 0.25f || end.NearEqual(Zero(), Epsilon()))
                return;
            impact = true;
            if (hit && hit->type->IsAncestorOf(g_actorType)) {
                to = hit;
                toIdx = index;
            }
        }
    }
    if ((to && toIdx == -1) || (from && fromIdx == -1))
        return;
    g_world->Connect(&segment, from, fromIdx, &start, to, toIdx, &end, time);
    __declspec(align(16)) Mat base;
    if (sourceEffect != g_nullId) {
        Kind kind = from ? from->GetKind() : initial;
        Mat& m = base;
        m.Identity();
        m.pos = start;
        m.BuildFrame(&dir, 1, 2, 0);
        OrderEvent* event = new OrderEvent(sourceEffect, kind, 3, 0, m, 0, 0, Order_Callback);
        void* sourceSocket = a;                             // void* copy: decides the registers of the whole function
        event->Set(origin->Context(), origin, origin, 0, sourceSocket, 0, b, 1, 0);
        event->team = origin->team;
        event->SetDirection(&dir);
        event->Post();
    }
    Id effect = impact ? hitEffect : missEffect;
    if (effect != g_nullId) {
        Team team(0xff);
        Socket* bone;
        void* context;
        if (toIdx != -1 && to) {
            bone = to->sockets[toIdx];
            context = to->Context();
            team.value = to->team;
        } else {
            context = origin->Context();
            team.value = origin->team;
            bone = 0;
        }
        __declspec(align(16)) Mat m;
        m.Identity();
        m.pos = end;
        m.BuildFrame(&normal, 1, 2, 0);
        OrderEvent* event = new OrderEvent(effect, finalKind, 3, 0, m, 0, 0, Order_Callback);
        Mat& identity = base;
        identity.Identity();
        __declspec(align(16)) Mat local;
        local = identity;
        event->Set(context, to, origin, 0, bone, 0, 0, 1, bone ? &local : 0);
        event->team = team.value;
        event->SetDirection(&dir);
        event->Post();
    }
}
}
