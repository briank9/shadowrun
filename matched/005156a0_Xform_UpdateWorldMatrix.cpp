// STATUS: 98.5% left: one pair of loads in the case 8 position.x row (local x and matrix element) is in the opposite order
// DOES: [Animation] Updates an object's world pose from its local pose and parent matrix. Flags decide whether rotation is combined with the parent or just copied, and whether it only runs when asked.
// NOTE: position rows as double accumulators fixed case 0 rows y/z; quat is r*q (old qy row was WRONG code); quat leaf forms (J_/Pad/(&x)[i]) are no-code identity knobs. Left: case 8 pos.x 2nd product dest (in.x vs m), quat qy/qz load order: leaf-identity driven, ~2000 leaf/dummy/restrict/shape variants failed.
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> inline T J_(T x) { return x ? x : x; }
struct Vec3 { float x, y, z; float X() const { return x; } float Y() const { return y; } float Z() const { return z; } float operator[](int i) const { return (&x)[i]; } const float& At(int i) const { return (&x)[i]; } };
struct Mat3 {
    Vec3 r[3];
    Vec3 t;
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; } float W() const { return w; } const float& At(int i) const { return (&x)[i]; }
    void FromMatrix(const Mat3* m);   // 0x468cc0
};
struct Pose {
    Vec3 pos;
    float radius;
    float qx, qy, qz, qw;
    Vec3 scale;
    float X() const { return qx; } float Y() const { return qy; } float Z() const { return qz; } float W() const { return qw; } const Quat& Q() const { return *(const Quat*)&qx; }
};

struct Xform {
    char pad_0[0x40];
    Pose world;
    char pad_6c[0x84-0x6c];
    int flags;
    char pad_88[0x120-0x88];
    Pose local;
    char pad_14c[0x250-0x14c];
    const Mat3* matrix;
    void UpdateWorldMatrix(bool update);
};

__forceinline void ApplyPositionA(Pose* out, const Pose* in, const Mat3* m)
{
    { double d = in->pos.x * m->r[0].x; d += in->pos.y * m->r[1].x; d += in->pos.z * m->r[2].x; d += m->t.x; out->pos.x = (float)d; }
    { double d = in->pos.x * m->r[0].y; d += in->pos.y * m->r[1].y; d += in->pos.z * m->r[2].y; d += m->t.y; out->pos.y = (float)d; }
    { double d = in->pos.x * m->r[0].z; d += in->pos.y * m->r[1].z; d += in->pos.z * m->r[2].z; d += m->t.z; out->pos.z = (float)d; }
    out->radius = in->radius;
}

__forceinline void ApplyPositionB(Pose* out, const Pose* in, const Mat3* m)
{
    { double d = in->pos[0] * m->r[0][0]; d += in->pos.y * m->r[1].At(0); d += in->pos.z * m->r[2].x; d += m->t.x; out->pos.x = (float)d; }
    { double d = in->pos.x * m->r[0].y; d += in->pos.y * m->r[1].y; d += in->pos.z * m->r[2].y; d += m->t.y; out->pos.y = (float)d; }
    { double d = in->pos.At(0) * m->r[0].z; d += in->pos.y * m->r[1].z; d += in->pos.z * m->r[2].z; d += m->t.z; out->pos.z = (float)d; }
    out->radius = in->radius;
}

__forceinline void ComposeRotation(Pose* out, const Pose* in, const Quat& r)
{
    out->qx = r.X() * in->Q().W() + r.W() * in->Q().X() + r.y * in->qz - in->qy * r.z;
    out->qy = in->Q().y * r.w + r.Y() * in->Q().At(3) + r.z * in->qx - r.x * in->qz;
    out->qz = r.z * in->qw + r.w * in->qz + in->qy * r.x - r.y * in->qx;
    out->qw = r.w * in->qw - r.x * in->qx - in->qy * r.y - r.z * in->Z();
}

__forceinline void CopyScale(Pose* out, const Pose* in)
{
    out->scale.x = in->scale.x;
    out->scale.y = in->scale.y;
    out->scale.z = in->scale.z;
}

__forceinline void CopyRotation(Pose* out, const Pose* in)
{
    out->qx = in->qx;
    out->qy = in->qy;
    out->qz = in->qz;
    out->qw = in->qw;
}

__forceinline void TransformPosition(Pose* out, const Pose* in, const Mat3* m)
{
    ApplyPositionA(out, in, m);
    CopyRotation(out, in);
    CopyScale(out, in);
}

__forceinline void Transform(Pose* out, const Pose* in, const Mat3* m)
{
    ApplyPositionB(out, in, m);
    Quat r;
    r.FromMatrix(m);
    ComposeRotation(out, in, r);
    CopyScale(out, in);
}

// FUNCTION: 005156a0
void Xform::UpdateWorldMatrix(bool update)
{
    switch (flags & 0x18) {
    case 0x10:
        if (!update) return;
    case 0:
        TransformPosition(&world, &local, matrix);
        break;
    case 8:
        Transform(&world, &local, matrix);
        break;
    }
}
