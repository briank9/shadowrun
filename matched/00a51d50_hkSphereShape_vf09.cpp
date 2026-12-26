// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00a51d50
// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Physics] Gives out the one sphere of the shape: middle zero and its radius.
// NAME: hkSphereShape_getCollisionSpheres
struct __declspec(align(16)) Mat {
    float m[12];
};
struct __declspec(align(16)) V4 { float x, y, z, w; __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct hkKeyframedRigidMotion {
    char pad[0x10]; float m10;
    void vf08(Mat& out);
};
void hkKeyframedRigidMotion::vf08(Mat& out) {
    V4 v; v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = m10;
    *(V4*)&out = v;
}
