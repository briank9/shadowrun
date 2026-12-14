// STATUS: 51.7% structure/frame/calls match; the 3 Abs(trans-pos)<=tol compares differ in load form (movss vs cvtss2sd mem) and tol copy registers
extern const float g_zero;   // 0xf1b18c
inline float Abs(float x) { int i = *(int*)&x & 0x7fffffff; return *(float*)&i; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    bool WithinTolerance(const Vec3& o, const Vec3& tol) const;   // 0x6bab30
};

inline const Vec3& ZeroA() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& ZeroB() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

extern const float g_trackEps;   // 0xf1d624
extern const float g_tol;        // 0xf1b200

struct Mat3x4;
struct Mat3 {
    float m[9];
    void SetFromEuler(const Vec3& a);   // 0x4f11a0
};
struct Mat3x4 {
    float m[9];
    Vec3 t;
    void CopyFrom(const Mat3x4* o);     // 0x514b80
};
Mat3x4* Mat3x4_GetIdentity();           // 0x5451f0

struct Tracker {
    char pad0[0x60]; bool first; char p61[3]; Vec3 a; char p70[0x88-0x70]; Vec3 b;
    void Track(Vec3* out, float t, const Vec3* ref, float eps);   // 0x4a0bd0
};
struct Rotator {
    void Interp(Vec3* out, float t, const Vec3* ref, float eps);  // 0x49fc30
};
__declspec(noinline) void Rotator::Interp(Vec3* out, float t, const Vec3* ref, float eps) {
    out->x = t + eps;
    out->y = t;
    out->z = eps;
}
__declspec(noinline) void Tracker::Track(Vec3* out, float t, const Vec3* ref, float eps) {
    if (first) { first = false; a = *ref; b = *ref; }
    out->x = (ref->x - b.x) * t + eps;
    out->y = ref->y - b.y;
    out->z = ref->z - b.z;
}
struct TrackHandle { unsigned h; Tracker* Get(); };    // 0x6bb290
struct RotHandle { unsigned h; Rotator* Get(); };      // 0x6bb2e0

struct PoseSrc {
    char pad0[0xc];
    TrackHandle track;
    RotHandle rot;
};

struct HandleEntry { PoseSrc* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline PoseSrc* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    PoseSrc* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Pose {
    char pad0[0xd8];
    unsigned handle;
    bool ComputeDelta(float t, Mat3x4* out);
};

// FUNCTION: 006bc8e0
bool Pose::ComputeDelta(float t, Mat3x4* out) {
    PoseSrc* src = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (!src)
        return false;
    bool same = false;
    Vec3 pos = ZeroA();
    Vec3 trans;
    Tracker* tr = src->track.Get();
    tr->Track(&trans, t, &pos, g_trackEps);
    Vec3 ang0 = ZeroB();
    Vec3 ang;
    Rotator* ro = src->rot.Get();
    ro->Interp(&ang, t, &ang0, g_trackEps);
    Vec3 tol(g_tol, g_tol, g_tol);
    if (Abs(trans.x - pos.x) <= g_tol && Abs(trans.y - pos.y) <= g_tol &&
        Abs(trans.z - pos.z) <= g_tol && ang.WithinTolerance(ang0, tol)) {
        same = true;
        out->CopyFrom(Mat3x4_GetIdentity());
    } else {
        __declspec(align(16)) Mat3 m;
        m.SetFromEuler(ang);
        out->m[0] = m.m[0];
        out->m[1] = m.m[1];
        out->m[2] = m.m[2];
        out->m[3] = m.m[3];
        out->m[4] = m.m[4];
        out->m[5] = m.m[5];
        out->m[6] = m.m[6];
        out->m[7] = m.m[7];
        out->m[8] = m.m[8];
        out->t.x = trans.x;
        out->t.y = trans.y;
        out->t.z = trans.z;
    }
    return !same;
}
