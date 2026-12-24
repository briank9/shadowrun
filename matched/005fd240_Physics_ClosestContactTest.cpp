// STATUS: MATCH
// DOES: [AI] Checks whether a character has room to stand at a point, if asked with double height.
// NAME: AIMap_HasRoomToStand
struct Vec3 { float x, y, z; };

struct Entry {
    char pad_0[0x40];
    float height;
    char pad_44[0xc];
    float radius;
    char pad_54[0x8];
    char Test(Vec3* v);
};

struct Holder { Entry* entries; };
struct World { char pad_0[0x3c0]; Holder* holder; };
extern World* g_world;

static inline int IsBigType(int type)
{
    return (type == 1 || type == 4 || type == 3) ? 1 : 0;
}

// FUNCTION: 005fd240
bool Physics_ClosestContactTest(const Vec3* p, int type, int unused, char flag)
{
    Vec3 v;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    float scale = (flag == 1) ? 2.0f : 1.0f;
    Entry* e = g_world->holder->entries;
    int ir = IsBigType(type);
    int ih = IsBigType(type);
    v.y = e[ih].height * scale + e[ir].radius * 0.5 + v.y;
    Entry* t = g_world->holder->entries;
    if (t->Test(&v))
        return true;
    return false;
}
