// STATUS: MATCH
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x3dc).
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00953130
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec3Holder {
    char pad_0[0x3dc];
    Vec3 v;
    void Vec3_Store(Vec3* p);
};

void Vec3Holder::Vec3_Store(Vec3* p) {
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
}
