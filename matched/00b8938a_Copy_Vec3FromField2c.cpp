// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Vec3 {
    unsigned int x, y, z;
};
struct Obj {
    char pad_0[0x2c];
    Vec3 v;
    int Copy_Vec3FromField2c(Vec3* out);
};
// FUNCTION: 00b8938a
int Obj::Copy_Vec3FromField2c(Vec3* out) {
    *out = v;
    return 0;
}
