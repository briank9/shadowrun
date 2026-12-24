// STATUS: MATCH
// DOES: [AI] Per-frame update of a guarding bot: sets the speed and goes back when it or its goal is too far from the guarded place.
// NAME: sr::Bot_Guard::Update
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
};
inline const Vec3& InvalidPosition() {
    static Vec3 p(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    return p;
}
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);

struct Info { char pad0[0x24]; Vec3 pos; };
struct Goal { char pad0[0x14]; Vec3 pos; };
struct Movement {
    volatile int state;
    bool HasGoal();
    Goal* GetGoal();
};

struct Settings {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual float GetValue(int key, int type);
};
extern Settings* g_settings;

#pragma pack(push, 4)
struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual int GetType(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual Info* GetInfo();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
    virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void SetSpeed(float speed);
    char pad4[0x30 - 4];
    double time;
    Movement* GetMovement();
};
#pragma pack(pop)
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

namespace gaia { struct State_nullLower { bool vf32(); }; }
namespace sr {
struct Bot_Guard : gaia::State_nullLower {
    char pad0[0x20];
    unsigned h;
    char pad24[0xc];
    float speedFactor;
    char pad34[0xc];
    float radius;
    char pad44[8];
    Vec3 center;
    char pad58[8];
    float deadline;
    void UpdateBoundsAndSpeed();
    bool vf32();
};

// FUNCTION: 0080d030
bool Bot_Guard::vf32()
{
    gaia::State_nullLower::vf32();
    Actor* a = ResolveMid<Actor>(&g_HandleTable[h & 0xffff], h);
    int type = a->GetType();
    float speed = g_settings->GetValue(3, type) * speedFactor;
    a->SetSpeed(speed);
    if (radius > 0.0f && a->time > deadline && !a->GetMovement()->state) {
        UpdateBoundsAndSpeed();
        return true;
    }
    if (center == InvalidPosition())
        return true;
    if (!a->GetMovement()->state && radius > 0.0f) {
        Info* info = a->GetInfo();
        if (Dist_WeightedSquared(&center, &info->pos) > radius * radius) {
            UpdateBoundsAndSpeed();
            return true;
        }
    }
    if (a->GetMovement()->HasGoal() && radius > 0.0f) {
        float limit = radius;
        Info* info = a->GetInfo();
        if (Dist_WeightedSquared(&center, &info->pos) > limit * limit)
            limit = 10.0f;
        Goal* goal = a->GetMovement()->GetGoal();
        if (Dist_WeightedSquared(&goal->pos, &center) > limit * limit)
            UpdateBoundsAndSpeed();
    }
    return true;
}
}
