// STATUS: MATCH
// DOES: [Math] Moves and turns a position with rotation and size by a matrix.
// NAME: Pose_Transform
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

// FUNCTION: 00514f90
Pose* Mat4_TransformPoseQuat(Pose* out, const Pose* in, const Mat3* m)
{
    out->pos.x = in->pos.x * m->r[0].x + in->pos.y * m->r[1].x + in->pos.z * m->r[2].x + m->t.x;
    out->pos.y = in->pos.x * m->r[0].y + in->pos.y * m->r[1].y + in->pos.z * m->r[2].y + m->t.y;
    out->pos.z = in->pos.x * m->r[0].z + in->pos.y * m->r[1].z + in->pos.z * m->r[2].z + m->t.z;
    out->radius = in->radius;
    Quat r;
    r.FromMatrix(m);
    out->qx = in->qw * r.x + in->qx * r.w + in->qz * r.y - in->qy * r.z;
    out->qy = in->qw * r.y + in->qy * r.w + in->qx * r.z - in->qz * r.x;
    out->qz = in->qw * r.z + in->qz * r.w + in->qy * r.x - in->qx * r.y;
    out->qw = in->qw * r.w - in->qx * r.x - in->qy * r.y - in->qz * r.z;
    out->scale.x = in->scale.x;
    out->scale.y = in->scale.y;
    out->scale.z = in->scale.z;
    return out;
}
