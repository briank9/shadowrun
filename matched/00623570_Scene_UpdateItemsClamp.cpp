// STATUS: 66.4% structure identical; min-of-diagonal result lives in xmm1 (orig xmm0 + movaps xmm1,xmm0 before the zero stores), 3-byte shift
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setDiagonal(float d) {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f; c2.w = 0.0f;
        c0.x = d; c1.y = d; c2.z = d;
    }
};

struct hkpMotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void getInertiaLocal(hkMatrix3& m) const;   // +0x20
    int memSize;
    unsigned char type;   // +8 (entity +0xa8)
};

struct hkpWorld;

struct hkpRigidBody {
    void* vtbl;
    int memSize;
    hkpWorld* world;              // +8
    char pad_c[0x2a - 0xc];
    short qualityType;            // +0x2a
    unsigned filterInfo;          // +0x2c
    char pad_30[0x60 - 0x30];
    float value60;                // +0x60
    char pad_64[0xa0 - 0x64];
    hkpMotion motion;             // +0xa0

    void setMotionType(int type, int activation, int filterMode);
    void setInertiaLocal(const hkMatrix3& m);
};

struct hkpWorld {
    void updateCollisionFilterOnEntity(hkpRigidBody* e, int mode, int updateShapes);
};

struct CountHolder {
    char pad_0[0x10];
    int count;
};

struct Pair {
    int a;
    int b;
};

struct PhysSys {
    char pad_0[8];
    hkpRigidBody** bodies;   // +8
    char pad_c[0x14 - 0xc];
    Pair pair;               // +0x14
    char pad_1c[0x20 - 0x1c];
    CountHolder* counts;     // +0x20
};

struct LayerObj {
    char pad_0[0x10];
    unsigned short layer;
};

extern const float g_fOne;
extern const float g_fScale;
void Sort_IndexArrayScratch(Pair p, hkpRigidBody* first, float f);

inline float Clamp(float x, float lo, float hi) { return x < lo ? lo : (x > hi ? hi : x); }

inline float Min(float a, float b) { return a > b ? b : a; }

struct Scene {
    char pad_0[0x1c];
    PhysSys* sys;            // +0x1c
    char pad_20[0xd8 - 0x20];
    LayerObj* layerObj;      // +0xd8
    char pad_dc[0x110 - 0xdc];
    unsigned filterLow;      // +0x110

    void ApplyStateTransition(int a, int b, int c, int d);
    void UpdateItemsClamp(int a, int unused);
};

// FUNCTION: 00623570
void Scene::UpdateItemsClamp(int a, int unused)
{
    int i;
    for (i = 0; i < sys->counts->count; i++) {
        hkpRigidBody* b = sys->bodies[i];
        unsigned info = (layerObj->layer << 16) | filterLow;
        if (b->motion.type == 6 || b->qualityType != 4 || b->filterInfo != info) {
            b->setMotionType(1, 1, 0);
            b->qualityType = 4;
            b->filterInfo = info;
            if (b->world)
                b->world->updateCollisionFilterOnEntity(b, 0, 1);
        }
    }
    for (i = 0; i < sys->counts->count; i++) {
        hkpRigidBody* b = sys->bodies[i];
        b->value60 = Clamp(b->value60, 0.0f, 1.0f);
    }
    Pair* p = &sys->pair;
    for (i = 0; i < sys->counts->count; i++) {
        hkpRigidBody* b = sys->bodies[i];
        hkMatrix3 m;
        b->motion.getInertiaLocal(m);
        float r = m.c1.y;
        if (!(m.c2.z > r))
            r = m.c2.z;
        if (r > m.c0.x)
            r = m.c0.x;
        m.setDiagonal(r);
        b->setInertiaLocal(m);
    }
    Sort_IndexArrayScratch(*p, sys->bodies[0], g_fScale);
    ApplyStateTransition(a, 1, 0, 1);
}
