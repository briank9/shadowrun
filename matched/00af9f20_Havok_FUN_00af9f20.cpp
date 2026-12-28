// STATUS: MATCH
// v4: x < o.x emits test ah, 0x41; jne (after fld [ecx]; fld [edx]; fcompp)
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether the first three parts of a vector are all smaller than those of another.
// NAME: hkVector4_allLess3
struct Vec3 {
    float x, y, z;
    int AllLess(const Vec3& o) const;
};
// FUNCTION: 00af9f20
int Vec3::AllLess(const Vec3& o) const {
    if (x < o.x && y < o.y && z < o.z)
        return 1;
    return 0;
}
