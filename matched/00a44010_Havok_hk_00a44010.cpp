// STATUS: 4.4% partial
// FUNCTION: 00a44010
// FLAGS: /O2 /Gy /EHs-c-
struct A440_Vec {
    float x, y, z, w;
};

struct A440_Xform {
    A440_Vec trans;
    A440_Vec rot;
    A440_Vec scale;
};

struct A440_Bone {
    char pad00[4];
    unsigned char flag;
};

struct A440_Skel {
    char pad00[4];
    short* parents;
    int pad08;
    A440_Bone** bones;
    int numBones;
    A440_Xform* refPose;
};

struct A440_Ctx {
    A440_Skel* skel;
    int pad04[3];
    A440_Xform* worldPose;
    int pad14[2];
    unsigned char* flags;
    int numFlags;

    void __thiscall Anim_CopyBoneSet();
    void __thiscall hk_00a44010();
};

void __thiscall A440_Ctx::hk_00a44010() {
    int n = skel->numBones;
    Anim_CopyBoneSet();
    for (int i = 0; i < n; ++i) {
        short parent = skel->parents[i];
        if (skel->bones[i]->flag == 0) {
            if (parent != -1 && (flags[parent] & 4) != 0) {
                flags[i] |= 1;
            }
        } else {
            A440_Xform* dst = &worldPose[i];
            A440_Xform* src = &skel->refPose[i];
            if (parent == -1) {
                dst->trans.x = src->trans.x;
                dst->trans.y = src->trans.y;
                dst->trans.z = src->trans.z;
                dst->trans.w = src->trans.w;
            } else {
                A440_Xform* p = &worldPose[parent];
                float qw = p->rot.w;
                float q2 = qw * qw - 0.5f;
                float vx = p->rot.x, vy = p->rot.y, vz = p->rot.z;
                float sx = src->trans.x, sy = src->trans.y, sz = src->trans.z, sw = src->trans.w;
                float dot = vx * sx + vy * sy + vz * sz;
                float rx = (sz * vy - sy * vz) * qw + q2 * sx + dot * vx;
                float ry = (sx * vz - vx * sz) * qw + vy * dot + q2 * sy;
                float rz = (sy * vx - sx * vy) * qw + q2 * sz + dot * vz;
                float rw = qw * 0.0f + dot * qw + sw * q2;
                dst->trans.x = rx + rx + p->trans.x;
                dst->trans.y = ry + ry + p->trans.y;
                dst->trans.z = rz + rz + p->trans.z;
                dst->trans.w = rw + rw + p->trans.w;
            }
            flags[i] |= 1;
            flags[i] |= 4;
        }
    }
    for (int i = 0; i < numFlags; ++i) {
        flags[i] &= 0xe3;
    }
}
