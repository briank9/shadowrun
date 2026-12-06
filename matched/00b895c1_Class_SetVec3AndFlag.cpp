// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Vec3 { int x, y, z; };
struct Class {
    char pad_0[0x54];
    Vec3 v54;
    char pad_60[0x8c];
    unsigned flags_ec;
    int SetVec3AndFlag(const Vec3* v);
};

// FUNCTION: 00b895c1
int Class::SetVec3AndFlag(const Vec3* v) {
    v54 = *v;
    flags_ec |= 2;
    return 0;
}
