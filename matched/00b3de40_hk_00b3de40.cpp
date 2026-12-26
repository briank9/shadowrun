// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Math] Splits a rotation into the turning of an axis and the twist around it, and gives out the angle of the twist.
// NAME: hkQuaternion_decomposeRestAxis
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void NormalizeAxis(const float* axis);
    void Mul(const Quat* a, const Quat* b);
    float AngleFromCos() const;
    void GetSignedAngle(const float* axis, Quat* out, float* angle) const;
};
// FUNCTION: 00b3de40
void Quat::GetSignedAngle(const float* axis, Quat* out, float* angle) const {
    out->x = x;
    out->y = y;
    out->z = z;
    out->w = w;
    out->NormalizeAxis(axis);
    Quat inv;
    inv.x = -out->x;
    inv.y = -out->y;
    inv.z = -out->z;
    inv.w = out->w;
    Quat diff;
    diff.Mul(&inv, this);
    float ang = diff.AngleFromCos();
    *angle = ang;
    float dot = axis[1] * diff.y + axis[0] * diff.x + axis[2] * diff.z;
    if (dot * diff.w < 0.0f) *angle = -ang;
}
