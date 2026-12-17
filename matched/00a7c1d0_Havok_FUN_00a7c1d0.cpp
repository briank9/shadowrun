// STATUS: MATCH
struct Vec3_00a7c1d0 {
    float x, y, z;
    void Set(const Vec3_00a7c1d0& s) { x = s.x; y = s.y; z = s.z; }
};

// FUNCTION: 00a7c1d0
void Vec3_00a7c1d0_Set_wrap(Vec3_00a7c1d0* d, const Vec3_00a7c1d0* s) { d->Set(*s); }
