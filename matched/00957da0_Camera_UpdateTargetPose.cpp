// STATUS: MATCH
// DOES: [AI] First judgement of an opponent by an AI: friend or enemy, minion or not, and where he is.
// NAME: sr::srThreat::Classify
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    void operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct __declspec(align(16)) Pose {
    float rotation[9];
    Vec3 position;
};
struct Object {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int Id();
    Pose GetPose();
};
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned key = *handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct TeamMap { int Lookup(int id); };
struct Link { unsigned handle; Object* Get(); };
struct Target {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual const Pose& GetPose(int);
    char pad4[0x80 - 4];
    TeamMap teams;
    char pad81[0x314 - 0x81];
    Link owner;
    char pad318[0x4e8 - 0x318];
    unsigned target;
    char pad4EC[0x989 - 0x4ec];
    bool special;
    char pad98A[0xf90 - 0x98a];
    short mask;
    bool IsActive(int);
    bool HasOwner(int);
};
struct Camera {
    char pad[0x14];
    unsigned handle;
    char pad18[0x46c - 0x18];
    int mode;
    char pad470[0x492 - 0x470];
    bool flag492;
    char pad493[0x4d0 - 0x493];
    bool flags[7];
    char pad4D7[0x4ec - 0x4d7];
    Vec3 position;
    Vec3 previous;
    bool IsOwner(Object*);
    void UpdateTargetPose(Target* target, int index);
};

// FUNCTION: 00957da0
void Camera::UpdateTargetPose(Target* target, int index)
{
    flags[4] = true;
    if (target->mask)
        flags[5] = true;
    if (target->IsActive(index)) {
        mode = 7;
        flags[0] = true;
        flag492 = true;
    }
    if (target->special) {
        mode = 9;
        flags[2] = true;
    }
    mode = 3;
    Object* self = Resolve(&handle);
    if (self) {
        switch (target->teams.Lookup(self->Id())) {
        case 0: mode = 3; break;
        case 1: mode = 1; break;
        case 2: mode = 2; break;
        }
    }
    if (target->HasOwner(index)) {
        Object* owner = target->owner.Get();
        mode = 8;
        flags[6] = true;
        flags[1] = true;
        if (IsOwner(owner))
            flags[3] = true;
    }
    Object* tracked = Resolve(&target->target);
    if (tracked)
        position = tracked->GetPose().position;
    else
        position = Vec3(target->GetPose(0).position);
    previous = position;
}
