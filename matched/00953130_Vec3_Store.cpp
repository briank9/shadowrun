// STATUS: MATCH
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
    v = *p;
}
