// STATUS: MATCH
// DOES: [Weapons] Pushes the physics body of a projectile at a given point.
// NAME: sr::Projectile::ApplyPushAtPoint
struct Entry { void* object; unsigned tag; };
extern Entry g_HandleTable[];
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
namespace Havok {
struct Collidable {
    char pad[0x1c];
    unsigned handle;
    void vf56(int, Vec3, int, float);
};
}
namespace sr {
struct Projectile : Havok::Collidable {
    void vf56(int, Vec3, int, float);
};

// FUNCTION: 008d06a0
void Projectile::vf56(int a, Vec3 v, int b, float f) {
    volatile Entry* p = &g_HandleTable[handle & 0xffff];
    void* object = p->object;
    unsigned tag = p->tag;
    volatile Entry entry;
    entry.object = object;
    entry.tag = tag;
    Collidable::vf56(a, v, b, f);
}
}
