// STATUS: 10.1%
// FUNCTION: 00a44010
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0);
        v[1] = a(1) + b(1);
        v[2] = a(2) + b(2);
        v[3] = a(3) + b(3);
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) * b(0);
        v[1] = a(1) * b(1);
        v[2] = a(2) * b(2);
        v[3] = a(3) * b(3);
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) {
        for (int i = 0; i < 4; i++) v[i] += r * a(i);
    }
    __forceinline hkReal dot3(const hkVector4& a) const {
        return v[0] * a(0) + v[1] * a(1) + v[2] * a(2);
    }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
    }
    __forceinline void setRotatedDir(const hkVector4& quat, const hkVector4& direction);
};

extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkVector4& quat, const hkVector4& direction) {
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal& qreal = quat(3);
    hkVector4 q2minus1;
    for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
    hkVector4 ret;
    ret.setMul4(q2minus1, direction);
    const hkReal& imagDotDir = quat.dot3(direction);
    ret.addMul4(imagDotDir, quat);
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat, direction);
    ret.addMul4(qreal, imagCrossDir);
    setAdd4(ret, ret);
}

struct A440_Xform {
    hkVector4 trans;
    hkVector4 rot;
    hkVector4 scale;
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
                dst->trans = src->trans;
            } else {
                A440_Xform* p = &worldPose[parent];
                dst->trans.setRotatedDir(p->rot, src->trans);
                dst->trans.setAdd4(p->trans, dst->trans);
            }
            flags[i] |= 1;
            flags[i] |= 4;
        }
    }
    for (int i = 0; i < numFlags; ++i) {
        flags[i] &= 0xe3;
    }
}
