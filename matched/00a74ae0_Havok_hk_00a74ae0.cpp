// STATUS: 10.5%
// FLAGS: /O2 /Gy
// BATCH: fresh_0332
// FUNCTION: 00a74ae0
struct __declspec(align(16)) hkVec4_00a74ae0 {
    float x, y, z, w;
};
struct hkPair_00a74ae0 {
    hkVec4_00a74ae0 a;
    hkVec4_00a74ae0 b;
    void set(const hkPair_00a74ae0& o);
};
void hkPair_00a74ae0::set(const hkPair_00a74ae0& o) {
    hkVec4_00a74ae0 tmp;
    tmp.w = o.b.w;
    a.x = o.a.x + tmp.w * o.b.x;
    a.y = o.a.y + tmp.w * o.b.y;
    a.z = o.a.z + tmp.w * o.b.z;
    a.w = o.a.w + tmp.w * o.b.w;
    b.x = -o.b.x;
    b.y = -o.b.y;
    b.z = -o.b.z;
    b.w = o.b.w;
}
