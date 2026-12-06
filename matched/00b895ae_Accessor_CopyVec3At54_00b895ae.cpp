// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Vec3 {
    unsigned int x, y, z;
};
struct Obj {
    char pad_0[0x54];
    Vec3 v;
    int Accessor_CopyVec3At54_00b895ae(Vec3* out);
};
// FUNCTION: 00b895ae
int Obj::Accessor_CopyVec3At54_00b895ae(Vec3* out) {
    *out = v;
    return 0;
}
