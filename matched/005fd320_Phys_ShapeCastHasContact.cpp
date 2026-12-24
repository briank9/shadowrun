// STATUS: MATCH
// DOES: [AI] Checks whether a character has room at a point between two given heights.
// NAME: AIMap_HasRoomBetween
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct ShapeDesc { char pad[0x40]; float a; char pad2[0xc]; float b; char pad3[0x8]; };
struct PhysWorld {
    ShapeDesc shapes[2];
    char CastHasContact(const Vec3* p);
};
struct PhysMgr { char pad[0x3c0]; PhysWorld** world; };
extern PhysMgr* g_physMgr;

static inline int IsBig(int t) { return (t == 1 || t == 4 || t == 3) ? 1 : 0; }

// FUNCTION: 005fd320
bool Phys_ShapeCastHasContact(const Vec3* pos, int type)
{
    PhysWorld* w = *g_physMgr->world;
    float a = w->shapes[IsBig(type)].a;
    float b = w->shapes[IsBig(type)].b;
    Vec3 v;
    v.x = pos->x;
    v.y = pos->y;
    v.z = pos->z;
    v.y = b * 0.5 + a + 0.05000000074505806 + v.y;
    PhysWorld* w2 = *g_physMgr->world;
    if (w2->CastHasContact(&v)) return true;
    return false;
}
