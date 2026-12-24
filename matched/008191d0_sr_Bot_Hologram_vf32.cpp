// STATUS: MATCH
// DOES: [AI] A bot turns to its target, picks a spot in front of it and sends out a hologram.
// NAME: sr::Bot_Hologram::Update
#include <math.h>

struct Vec3 {
    float x, y, z;
    void ToYawPitch(const Vec3& v);
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3& operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
    void Normalize() {
        float sq = x*x + y*y + z*z;
        float len = (float)sqrt((double)sq);
        *this *= 1.0f / len;
    }
};
struct Distance {
    char pad_0[8];
    float length, squared;
    char pad_10[0x1e - 0x10];
    bool valid;
    char pad_1f[0x6c - 0x1f];
    Vec3 direction;
    bool CheckSlopeLimit(int, int);
    float Get() {
        if (valid) return length;
        float len = (float)sqrt((double)squared);
        length = len;
        valid = true;
        return len;
    }
};
struct Target {
    char pad_0[0x170];
    Distance d170;
    char pad_1e8[0x200 - 0x170 - sizeof(Distance)];
    Distance d200;
    char pad_278[0x444 - 0x200 - sizeof(Distance)];
    bool flag444;
    bool Flag442();
    Distance* Active() { return (Flag442() || flag444) ? &d170 : &d200; }
};
struct Transform {
    char pad_0[0x24];
    Vec3 pos;
};
struct Obj {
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
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
    virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
    virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual Transform* GetTransform(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void SetAngles(const Vec3& angles); virtual void v7b(); virtual void v7c();
    virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
    virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
    virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual Target* GetTarget(int mode);
    void TryTickInterval(int id);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Bounds {
    int field_0, index;
    Vec3 lower, upper;
    Bounds();
};
struct Tile {
    void ProbeIfValid(const Vec3&, int, Bounds*);
    bool CullTestCandidateScore(Bounds*);
    void TryClaimCell(Bounds*, Bounds*, int, int);
};
struct World {
    char pad_0[0x3c0];
    Tile** tiles;
};
extern World* g_world;

namespace gaia {
struct State_nullLower {
    char pad_0[0x20];
    unsigned handle;
    bool vf32();
};
}
namespace sr {
struct Bot_Hologram : gaia::State_nullLower {
    bool vf32();
};
}

// FUNCTION: 008191d0
bool sr::Bot_Hologram::vf32() {
    gaia::State_nullLower::vf32();
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Target* target = obj->GetTarget(1);
    if (target) {
        Vec3 angles, facing;
        angles.ToYawPitch(target->Active()->direction);
        facing = angles;
        obj->SetAngles(facing);
        if (target->Active()->CheckSlopeLimit(3, 0)) {
            Vec3 delta = target->Active()->direction;
            delta.Normalize();
            float distance = target->Active()->Get();
            if (distance > 9.0f) delta *= distance - 6.0f;
            else delta *= distance;
            Vec3 pos;
            pos = obj->GetTransform()->pos;
            pos += delta;
            Bounds bounds;
            Tile* tile = *g_world->tiles;
            tile->ProbeIfValid(pos, 0, &bounds);
            if (bounds.index != -1 && tile->CullTestCandidateScore(&bounds)) {
                tile->TryClaimCell(&bounds, &bounds, 1, 1);
                pos = bounds.upper;
                obj->TryTickInterval(13);
            }
        }
    }
    return true;
}
