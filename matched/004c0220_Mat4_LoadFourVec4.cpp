// STATUS: MATCH
// DOES: [Animation] Blends four pairs of rotations (quaternions) with one common weight.
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& Slerp_004bef60(const Quat& a, const Quat& b, float t);
};

// FUNCTION: 004c0220
void Mat4_LoadFourVec4(const Quat& a0, const Quat& b0, Quat& o0,
                       const Quat& a1, const Quat& b1, Quat& o1,
                       const Quat& a2, const Quat& b2, Quat& o2,
                       const Quat& a3, const Quat& b3, Quat& o3,
                       const float& pt)
{
    float t = pt;
    Quat q0; q0.Slerp_004bef60(a0, b0, t);
    Quat q1; q1.Slerp_004bef60(a1, b1, t);
    Quat q2; q2.Slerp_004bef60(a2, b2, t);
    Quat q3; q3.Slerp_004bef60(a3, b3, t);
    o0.x = q0.x; o0.y = q0.y; o0.z = q0.z; o0.w = q0.w;
    o1.x = q1.x; o1.y = q1.y; o1.z = q1.z; o1.w = q1.w;
    o2.x = q2.x; o2.y = q2.y; o2.z = q2.z; o2.w = q2.w;
    o3.x = q3.x; o3.y = q3.y; o3.z = q3.z; o3.w = q3.w;
}
