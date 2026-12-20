// STATUS: 98.4%
// FUNCTION: 0x006138a0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Mat48 {
    float r[9];
    Vec3 t;
};
struct Pose {
    char pad0[0x250];
    Mat48* mats;
};
struct Sub {
    Pose* GetPose();
};
struct Target {
    char pad0[0x04];
    unsigned short id;
    char pad6[0x5a];
    Sub sub;
};
struct World {
    void AddEntity(void* e, int flag);
};
struct Arg1 {
    char pad0[0x154];
    World* world;
};
struct Entity {
    char pad0[0x2c];
    unsigned int filter;
    void SetOwner(int a, void* owner, int b);
    void SetPos(const Vec4* p);
    void SetRot(const Vec4* q);
};
struct SkeletonGlue {
    char pad0[0x20];
    unsigned char m_addToWorld;
    char pad21[0x03];
    int m_count;
    char pad28[0x04];
    Entity** m_entities;
    char pad30[0x04];
    int* m_boneIndices;
    void InitGlue_619b90(Arg1* a, Target* b);
    void vf13(Arg1* a, Target* b);
};

extern void __cdecl Vec3ToVec4_609fd0(Vec4* out, const Vec3* in);
extern void __cdecl QuatToHkQuat_60a020(Vec4* out, const Vec4* in);
struct Quat {
    float x, y, z, w;
    void FromMat(const Mat48* m);
};

void SkeletonGlue::vf13(Arg1* a, Target* b) {
    InitGlue_619b90(a, b);
    if (m_count <= 0)
        return;

    unsigned int filter = (m_entities[0]->filter & 0x1fu) | ((unsigned int)b->id << 16);
    Pose* pose = b->sub.GetPose();

    for (int i = 0; i < m_count; ++i) {
        Entity* ent = m_entities[i];
        ent->filter = filter;
        ent->SetOwner(0, this, 0);

        const Mat48* m = &pose->mats[m_boneIndices[i]];
        Vec3 pos;
        pos.x = m->t.x;
        pos.y = m->t.y;
        pos.z = m->t.z;
        Vec4 hkPos;
        Vec3ToVec4_609fd0(&hkPos, &pos);

        Quat q;
        q.FromMat(m);
        Vec4 hkRot;
        QuatToHkQuat_60a020(&hkRot, (const Vec4*)&q);

        ent->SetPos(&hkPos);
        ent->SetRot(&hkRot);

        if (m_addToWorld) {
            a->world->AddEntity(ent, 1);
        }
    }
}
