// STATUS: MATCH
// DOES: [Magic] Finds the place for a magic: walks back from the target towards the caster in one metre steps until there is ground below, otherwise uses the target point or cancels.
// NOTE: both arms build the point themselves, so cl hoists the conversions and merges the tails.
// FILLER: the multiply by the one metre step length keeps the distance in its own slot (0x74); with a plain copy cl shares the slot with t and drops the store (52%). metre and flat are static constants, not literals: each adds one address, and that turns the order of the five reloads at the loop head by one place
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline float LengthSq() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return (float)sqrt(LengthSq()); }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

__forceinline Vec3 MulAdd(const Vec3& a, float s, const Vec3& b) { return Vec3(a.x * s + b.x, a.y * s + b.y, a.z * s + b.z); }
__forceinline void MulAddTo(Vec3& o, const Vec3& a, float s, const Vec3& b) { o.x = a.x * s + b.x; o.y = a.y * s + b.y; o.z = a.z * s + b.z; }
struct FArg { float f; };
int __stdcall Ordinal_5021(int a, int b, FArg f);

struct Obj;
struct Owner {
    char pad_0[0x94];
    bool f94;            // +0x94
};
struct Unit {
    char pad_0[0x1c];
    unsigned h1c;        // +0x1c
    bool Check(Obj* o);                                 // 0x8dc880
    void GetPosOut(Vec3* out);                                      // 0x7ab420
};
struct GameState {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23();
    virtual bool IsA();                                 // +0x90
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e();
    virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d();
    virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c();
    virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual bool IsB();                                 // +0x1a8
};
extern GameState* g_gameState;                          // 0x127905c
extern int g_invalidId;                                 // 0x12790c4

template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<Owner> g_HandleTable[];              // 0x11e8cf0
template<class T> __forceinline T* Resolve(HandleEntry<Owner>* pp, unsigned h) {
    volatile HandleEntry<T>* q = (HandleEntry<T>*)pp;
    T* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry<T> e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Resurrection {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void vf1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void vf23(int x);                           // +0x8c
    char pad_04[0x18];
    unsigned h1c;        // +0x1c
    char pad_20[0x10];
    int a30;             // +0x30
    int a34;             // +0x34
    unsigned h38;        // +0x38
    char pad_3c[0x98 - 0x3c];
    Vec3 v98;            // +0x98
    Vec3 va4;            // +0xa4
    char pad_b0[0xbc - 0xb0];
    bool fbc;            // +0xbc
    void ApplyXor(Unit* u, Owner* o);                   // 0x87d900
    bool Raycast(const Vec3* from, const Vec3* to, int mask, int b, Vec3* hit, Vec3* normal, bool* flag);  // 0x87c860
    void vf2E(const Vec3* pos, const Vec3* dir, bool force, int id);
};

// FUNCTION: 0087de90
void Resurrection::vf2E(const Vec3* pos, const Vec3* dir, bool force, int id)
{
    Owner* own = Resolve<Owner>(&g_HandleTable[h1c & 0xffff], h1c);
    Unit* unit = Resolve<Unit>(&g_HandleTable[h38 & 0xffff], h38);
    if (!unit->Check(Resolve<Obj>(&g_HandleTable[unit->h1c & 0xffff], unit->h1c)))
        return;
    GameState* gs = g_gameState;
    FArg fa;
    if (gs != 0 && (gs->IsA() || !gs->IsB())) {
        vf23(1);
        ApplyXor(unit, own);
        fa.f = 1.0f;
    } else {
        if (force || own->f94) {
            if (id == 0 || id == g_invalidId) {
                fbc = true;
                v98 = *pos;
                va4 = *dir;
                return;
            }
            Vec3 tmp;
            unit->GetPosOut(&tmp);
            Vec3 p(tmp.x, tmp.y, tmp.z);
            Vec3 d(pos->x - p.x, pos->y - p.y, pos->z - p.z);
            static const float metre = 1.0f;                           // FILLER: see the header
            static const float flat = 0.0f;                            // FILLER: see the header
            float len = d.Length();
            float t = 1.0f;
            bool done = false;
            while (!done) {
                float step = (float)(t * metre);                       // FILLER: the multiply by 1 keeps the slot of the distance
                Vec3 hit;
                Vec3 to;
                Vec3 from;
                float s;
                if (len < step) {
                    s = (float)(0.5 / len);
                    from.x = d.x * s + p.x; from.y = d.y * s + p.y; from.z = d.z * s + p.z;
                } else {
                    s = (float)((len - step) / len);
                    from.x = d.x * s + p.x; from.y = d.y * s + p.y; from.z = d.z * s + p.z;
                }
                Vec3 normal(0.0f, 1.0f, 0.0f);
                to.x = from.x + flat; to.y = from.y - 5.0f; to.z = from.z + flat;
                bool flag;
                if (Raycast(&from, &to, 2, 0, &hit, &normal, &flag) && !flag) {
                    fbc = true;
                    v98 = hit;
                    va4 = normal;
                    done = true;
                } else if (len < step) {
                    if (own->f94) {
                        fbc = true;
                        v98 = from;
                        va4 = *dir;
                    } else {
                        vf23(1);
                        ApplyXor(unit, own);
                        FArg fb; fb.f = 0.1f;
                        Ordinal_5021(a30, a34, fb);
                    }
                    done = true;
                }
                t = (float)(t + metre);
                if (t > 3.0f)
                    return;
            }
            return;
        }
        vf23(1);
        ApplyXor(unit, own);
        vf1d();
        fa.f = 0.1f;
    }
    Ordinal_5021(a30, a34, fa);
}
}
