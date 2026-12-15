// STATUS: 87.3% same length, SSE operand order and scheduling differ in position and quaternion products
struct Vec3 { float x, y, z; };
struct Mat3 {
    Vec3 r[3];
    Vec3 t;
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat3* m);   // 0x468cc0
};
struct Pose {
    Vec3 pos;
    float radius;
    float qx, qy, qz, qw;
    Vec3 scale;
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

__forceinline void ApplyPosition(Pose* out, const Pose* in, const Mat3* m)
{
    out->pos.x = in->pos.x * m->r[0].x + in->pos.y * m->r[1].x + in->pos.z * m->r[2].x + m->t.x;
    out->pos.y = in->pos.x * m->r[0].y + in->pos.y * m->r[1].y + in->pos.z * m->r[2].y + m->t.y;
    out->pos.z = in->pos.x * m->r[0].z + in->pos.y * m->r[1].z + in->pos.z * m->r[2].z + m->t.z;
    out->radius = in->radius;
}

__forceinline void ComposeRotation(Pose* out, const Pose* in, const Quat& r)
{
    out->qx = in->qw * r.x + in->qx * r.w + in->qz * r.y - in->qy * r.z;
    out->qy = in->qw * r.y + in->qy * r.w + in->qx * r.z - in->qz * r.x;
    out->qz = in->qw * r.z + in->qz * r.w + in->qy * r.x - in->qx * r.y;
    out->qw = in->qw * r.w - in->qx * r.x - in->qy * r.y - in->qz * r.z;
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
    ApplyPosition(out, in, m);
    CopyRotation(out, in);
    CopyScale(out, in);
}

__forceinline void Transform(Pose* out, const Pose* in, const Mat3* m)
{
    ApplyPosition(out, in, m);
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
