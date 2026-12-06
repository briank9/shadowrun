// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Vec3 {
    unsigned int x, y, z;
};
struct Obj {
    char pad_0[0x38];
    Vec3 v;
    int Obj_GetVec3Field0x38(Vec3* out);
};
// FUNCTION: 00b8940e
int Obj::Obj_GetVec3Field0x38(Vec3* out) {
    *out = v;
    return 0;
}
