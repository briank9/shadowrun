// STATUS: MATCH
// DOES: [Magic] Runs the Resurrection effect: turns a placement matrix along the line between two points and places the effect, then, if the linked character is active, pushes it back along that line with the strength from the effect data.
static __forceinline unsigned Sec(unsigned k, unsigned v) { return (~k & v) | (~v & k); }
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3& operator*=(const float& s) { x *= s; y *= s; z *= s; return *this; }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Length() const { return (float)sqrt(LengthSq()); }
    void Normalize() { float len = Length(); *this *= (float)(1.0 / len); }
};
struct Mat {
    float m[12];
    void BuildFrame(const Vec3* v, int a, int b, int c);        // 0x5294e0
};
extern const float g_zero;                                      // 0xf1b18c
extern const float g_one;                                       // 0xf1b190

struct Owner {
    char pad_0[0x10];
    unsigned k;          // +0x10
    char pad_14[0x90 - 0x14];
    unsigned v;          // +0x90
    char pad_94[4];
    float f98;           // +0x98
    float f9c;           // +0x9c
    char pad_a0[0x40];
    int fe0;             // +0xe0
};
struct Other {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51();
    virtual void Push(const Vec3* dir, float s);                // +0x148
    bool IsActive();                                            // 0x7afa30
    bool IsAlt();                                               // 0x959570
};
template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Owner> g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry<Owner>* p, unsigned h) {
    volatile HandleEntry<Owner>* q = p;
    Owner* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry<Owner> e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Other* ResolveO(HandleEntry<Owner>* pp, unsigned h) {
    volatile HandleEntry<Other>* q = (HandleEntry<Other>*)pp;
    Other* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry<Other> e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

int __stdcall Ordinal_5021(int a, int b, unsigned v);

namespace sr {
struct Resurrection {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void Place(int* where, const Mat* m);               // +0xc8
    char pad_4[0x18];
    unsigned h;          // +0x1c
    char pad_20[0x10];
    int f30;             // +0x30
    int f34;             // +0x34
    unsigned h38;        // +0x38
    char pad_3c[0xb9 - 0x3c];
    bool fb9;            // +0xb9
    void vf30(const Vec3* a, const Vec3* b);
};

// FUNCTION: 0087d080
void Resurrection::vf30(const Vec3* a, const Vec3* b)
{
    Owner* own = Resolve(&g_HandleTable[h & 0xffff], h);
    Ordinal_5021(f30, f34, Sec(own->v, own->k));
    fb9 = true;
    __declspec(align(16)) Mat m;
    m.m[0] = g_one; m.m[1] = g_zero; m.m[2] = g_zero;
    m.m[3] = g_zero; m.m[4] = g_one; m.m[5] = g_zero;
    m.m[6] = g_zero; m.m[7] = g_zero; m.m[8] = g_one;
    Vec3 d;
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    m.m[9] = a->x; m.m[10] = a->y; m.m[11] = a->z;
    m.BuildFrame(&d, 2, 1, 0);
    Place(&own->fe0, &m);
    Other* o = ResolveO(&g_HandleTable[h38 & 0xffff], h38);
    if (o->IsActive()) {
        float s = o->IsAlt() ? own->f9c : own->f98;
        if (s != 0.0f) {
            Vec3 v(-d.x, -d.y, -d.z);
            v.Normalize();
            Vec3 r = v * s;
            o->Push(&r, s);
        }
    }
}
}
