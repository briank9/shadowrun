// STATUS: MATCH
// DOES: [AI] Picks a plan for an attacking team without the artifact: the nearest one, or one by chance.
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Object {
    char pad[0x30];
    Vec3 origin;
    int collect(int, int, Vec3*, bool, int);
    int nearest(int, int, Vec3*, Vec3, bool, int);
    int dispatchRecordWrite(int, int, bool, Vec3, int);
};

// FUNCTION: 00858aa0
int Object::dispatchRecordWrite(int a, int b, bool all, Vec3 pos, int flags) {
    if (all)
        return collect(a, b, &origin, true, flags);
    return nearest(a, b, &origin, pos, true, flags);
}
