// STATUS: MATCH (aligned hkVec4 tmp + forceinline setAddMul taking const float&)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Copies a contact point as seen from the other body: moves it by the distance along the normal and turns the normal round.
// NAME: hkContactPoint_setFlipped
// FUNCTION: 00a74ae0
struct __declspec(align(16)) hkVec4_00a74ae0 {
    float x, y, z, w;
};
static __forceinline void setAddMul(hkVec4_00a74ae0& dst, const hkVec4_00a74ae0& a, const hkVec4_00a74ae0& b, const float& s) {
    dst.x = a.x + s * b.x;
    dst.y = a.y + s * b.y;
    dst.z = a.z + s * b.z;
    dst.w = a.w + s * b.w;
}
struct hkPair_00a74ae0 {
    hkVec4_00a74ae0 a, b;
    void set(const hkPair_00a74ae0& o);
};
void hkPair_00a74ae0::set(const hkPair_00a74ae0& o) {
    hkVec4_00a74ae0 tmp;
    tmp.x = o.b.x;
    tmp.y = o.b.y;
    tmp.z = o.b.z;
    tmp.w = o.b.w;
    setAddMul(a, o.a, o.b, tmp.w);
    b.x = -o.b.x;
    b.y = -o.b.y;
    b.z = -o.b.z;
    b.w = o.b.w;
}
