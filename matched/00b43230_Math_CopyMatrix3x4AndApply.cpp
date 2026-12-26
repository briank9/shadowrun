// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Splits a rotation matrix without position into a bone pose.
// NAME: hkQsTransform_setFromRotation_00b43230
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct Rotation { Vec4 c0, c1, c2; };
struct Transform {
    Rotation r;
    Vec4 t;
};

extern Vec4 g_vec_00feaf50;
void Transform_Apply(const Transform* t, void* out);

// FUNCTION: 00b43230
void Math_CopyMatrix3x4AndApply(const Rotation* rot, void* out)
{
    Transform t;
    t.r.c0 = rot->c0;
    t.r.c1 = rot->c1;
    t.r.c2 = rot->c2;
    t.t = g_vec_00feaf50;
    Transform_Apply(&t, out);
}
