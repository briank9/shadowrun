// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Rendering] Checks whether an opening between two sectors is in view and from which side.
// NAME: Portal_TestVisibility
struct Vec3 { float x, y, z; };
struct Plane { float a, b, c, d; };
struct Obj_500f10 {
    char pad[0x30];
    float a, b, c, d;
    __forceinline float Dist(const Vec3& v) const { const Vec3& n = *(const Vec3*)&a; return v.x * n.x + v.y * n.y + v.z * n.z + d; }
    bool Check4fd7a0(const Vec3& v);
    bool Check4feb40(void* p, const Vec3& v);
    int Test(void* p1, bool* outSide, void* p3, struct Tester* p4, const Vec3& v, const float& radius);
};
struct Tester { bool Check5008d0(Obj_500f10* self, const float& radius); };
// FUNCTION: 00500f10
int Obj_500f10::Test(void* p1, bool* outSide, void* p3, Tester* p4, const Vec3& v, const float& radius) {
    
    float dist = Dist(v);
    if (dist <= radius) {
        *outSide = false;
        if (dist >= -radius && Check4fd7a0(v)) return 1; return 0;
    } else {
        *outSide = true;
        if (p4->Check5008d0(this, radius) && Check4feb40(p1, v)) return 1;
    }
    return 0;
}
