// STATUS: MATCH
// DOES: [Physics] Copies 12 bytes from the argument to +0x00 of the object.
// NAME: Havok_Obj_Copy_00a5e3c0
struct Vec3_00a5e3c0 {
    float x, y, z;
    void Set(const Vec3_00a5e3c0& s) { x = s.x; y = s.y; z = s.z; }
};

// FUNCTION: 00a5e3c0
void Vec3_00a5e3c0_Set_wrap(Vec3_00a5e3c0* d, const Vec3_00a5e3c0* s) { d->Set(*s); }
