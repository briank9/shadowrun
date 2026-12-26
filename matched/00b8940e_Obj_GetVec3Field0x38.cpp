// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Copies 12 bytes from +0x38 of the object to the argument and returns 0; used by Obj_GetVec3Field0x38OrError.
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
