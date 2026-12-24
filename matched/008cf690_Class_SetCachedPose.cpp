// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Weapons] Gives an order for a projectile the character it is to hit and the point on him.
// NAME: sr::OrderFormProjectile::SetTargetPoint
struct Pose {
    unsigned field0;
    unsigned id;
};
struct Vec3 { float x, y, z; };
struct PoseCache {
    char pad[0x7f];
    bool dirty;
    bool enabled;
    unsigned id;
    char pad88[8];
    Vec3 position;
    void SetCachedPose(const Pose* pose, bool active, const Vec3& pos);
};

// FUNCTION: 008cf690
void PoseCache::SetCachedPose(const Pose* pose, bool active, const Vec3& pos) {
    dirty = true;
    if (pose)
        id = pose->id;
    else
        id = 0;
    enabled = active;
    position.x = pos.x;
    position.y = pos.y;
    position.z = pos.z;
}
