// STATUS: MATCH
// DOES: [Combat] Applies damage and effects of an area to an object in it, less with distance, and passes a part back to the owner.
// NAME: sr::TransferPhenomena::Apply
#include <math.h>
extern const float g_zero;      // 0xf1b18c, 0.0
extern const float g_epsilon;   // 0xf1b174, 0.0001
inline float Abs(float v) { int i = *(int*)&v & 0x7fffffff; return *(float*)&i; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(Vec3 v) { x = v.x; y = v.y; z = v.z; return *this; }
    float X() const { return x; }
    static double Square(double a) { return a*a; }
    float Length() const { return sqrtf(Square(x) + Square(y) + Square(z)); }
    const Vec3& Self() const { return *this; }
    Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    bool NearEqual(const Vec3& o, const Vec3& t) const { return Abs(x-o.x) <= t.x && Abs(y-o.y) <= t.y && Abs(z-o.z) <= t.z; }
};

// tolerance 0x1277a08, zero 0x12779f8
inline const Vec3& Eps() { static Vec3 v(g_epsilon, g_epsilon, g_epsilon); return v; }
inline const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct ResourceId { union { unsigned __int64 id; struct { unsigned lo, hi; }; }; };
extern ResourceId g_nullId;

struct Type { bool IsAncestorOf(Type*); };
extern Type* g_typeA;   // 0x19579e8
extern Type* g_typeB;   // 0x1959ea8
extern Type* g_typeC;   // 0x1279f44
extern Type* g_typeD;   // 0x1959f38

struct SpawnKey {
    unsigned v;
    SpawnKey() : v(3) {}
    SpawnKey(const SpawnKey& o) : v(o.v) {}
    unsigned Index() const { return (v >> 2) & 0xffff; }
    unsigned Variant() const { return (v >> 18) & 0x1fff; }
};

struct Object;
struct Handle { unsigned id; Object* Get(); };   // 0x4dbf00
struct Object {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual bool Test(int);
    int pad0;
    Type* type;
    char pad0c[0x60 - 0xc];
    unsigned handle;
    char pad64[0x3bc - 0x64];
    Handle owner;
    SpawnKey GetKey();   // 0x611c90
};

struct BBox {
    Vec3 mn, mx;
    Vec3 Center() const { return Vec3((mx.x - mn.x) * 0.5 + mn.x, (mx.y - mn.y) * 0.5 + mn.y, (mx.z - mn.z) * 0.5 + mn.z); }
};
struct Body { char pad[0xb4]; Vec3 pos; };

struct PhenData {
    char pad0[0x58];
    BBox box;
    char pad70[0xb8 - 0x70];
    bool useParam;
    char padb9[0xc0 - 0xb9];
    bool distanceMode;
    bool skipCheck;
    char padc2[2];
    ResourceId* ids;
    int count;
    char padcc[4];
    ResourceId secondary;
    float nearDist;
    float farDist;
    float radius;
    bool towardTarget;
};

struct Params { char pad[0xc]; float scale; };

bool Resource_SpawnFromId(Object*, Object*, unsigned, float, ResourceId*, const Vec3*, const Vec3*, const Vec3*,
                          float, int, int, int, float, float, int, float, int);

struct TransferPhenomena {
    char pad0[0x1c];
    unsigned handle;
    char pad20[0x40 - 0x20];
    Vec3 xAxis, yAxis, zAxis, pos;
    char pad70[0x84 - 0x70];
    float intensity;
    Vec3 ZAxis() const { Vec3 r(zAxis); return r; }
    bool vf14(Object* target, Object* src, float p4, int p5, Params* params);
};

// FUNCTION: 00882250
bool TransferPhenomena::vf14(Object* target, Object* src, float p4, int p5, Params* params)
{
    PhenData* d = Resolve<PhenData>(handle);
    Vec3 w(pos);
    BBox box(d->box);
    bool result = false;
    Object* from = src;
    Vec3 c0(box.Center());
    const Vec3& c = c0.Self();
    w.x = xAxis.X() * c.x + yAxis.X() * c.y + zAxis.X() * c.z + pos.x;
    w.y = xAxis.y * c.x + yAxis.y * c.y + zAxis.y * c.z + pos.y;
    w.z = xAxis.z * c.x + yAxis.z * c.y + zAxis.z * c.z + pos.z;
    if (!d->skipCheck && src->type->IsAncestorOf(g_typeA)) {
        if (src->Test(0))
            return false;
    }
    if (src->type->IsAncestorOf(g_typeB)) {
        Object* o = src->owner.Get();
        if (o)
            from = o;
    }
    SpawnKey key;
    bool allEmpty = true;
    for (int i = 0; i < d->count; ++i) {
        if (d->ids[i].id != g_nullId.id) {
        allEmpty = false;
        if (target && target->type->IsAncestorOf(g_typeC)) {
        key = target->GetKey();
        Body* b = Resolve<Body>(target->handle);
        Vec3 tpos = b->pos;
        Vec3 dir;
        if (d->towardTarget) {
            dir.x = tpos.x - w.x;
            dir.y = tpos.y - w.y;
            dir.z = tpos.z - w.z;
        } else {
            dir = ZAxis();
        }
        if (d->distanceMode) {
            float len = 0.0f;
            if (!dir.NearEqual(Zero(), Eps()))
                len = dir.Length();
            if (len < d->radius) {
                intensity = 0.0f;
                if (len < d->nearDist) {
                    intensity = 1.0f;
                } else if (len < d->farDist) {
                    float range = d->farDist - d->nearDist;
                    if (range <= 0.0f)
                        intensity = 0.0f;
                    else
                        intensity = 1.0 - (len - d->nearDist) / range;
                }
                float s = d->useParam ? params->scale : intensity;
                ResourceId* id = d->ids + i;
                if (Resource_SpawnFromId(from, target, 0, 1.0f, id, &tpos, &dir, &w, d->radius, 0,
                                         key.Index(), key.Variant(), s, p4, 0, 0.0f, p5))
                    result = true;
            }
        } else {
            float s = d->useParam ? params->scale : 1.0f;
            ResourceId* id = d->ids + i;
            if (Resource_SpawnFromId(from, target, 0, 1.0f, id, &tpos, &dir, &w, 0.0f, 0,
                                     key.Index(), key.Variant(), s, p4, 0, 0.0f, p5))
                result = true;
        }
        }
        }
    }
    if (allEmpty) {
        if (src->type->IsAncestorOf(g_typeC))
            key = src->GetKey();
        result = true;
    }
    if (result && src->type->IsAncestorOf(g_typeD)) {
        ResourceId* sid = &d->secondary;
        if (sid->lo != g_nullId.lo || sid->hi != g_nullId.hi) {
            Body* b = Resolve<Body>(src->handle);
            Vec3 tpos = b->pos;
            Vec3 dir;
            dir.x = tpos.x - w.x;
            dir.y = tpos.y - w.y;
            dir.z = tpos.z - w.z;
            float s = 1.0f;
            if (d->distanceMode) s = intensity;
            if (d->useParam) s = params->scale;
            Resource_SpawnFromId(target, src, 0, 1.0f, sid, &tpos, &dir, &tpos, 0.0f, 0,
                                 key.Index(), key.Variant(), s, p4, 0, 0.0f, 1);
        }
    }
    return result;
}
