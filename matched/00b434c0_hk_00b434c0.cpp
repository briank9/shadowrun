// STATUS: 9.2% (was 8.4%) x+x doublings written as 2.0f*x (x87 doubling sweep); earlier: 8.4% partial hkQsTransform bone pose transform loop
// FLAGS: /O2 /Gy

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkQuaternion {
    hkVector4 vec;
    void __thiscall mul(const hkQuaternion& q);
};

struct hkQsTransform {
    hkVector4 translation;
    hkQuaternion rotation;
    hkVector4 scale;
    void __thiscall setInverse(const hkQsTransform& t);
};

struct Skeleton {
    char pad[0x10];
    int m_numBones;
};

struct Pose {
    char pad[0x20];
    Skeleton* m_skeleton;

    void __thiscall updateLocalPose(hkQsTransform* pose);
    void __thiscall hk_00b434c0(hkQsTransform* pose, const hkQsTransform& worldFromModel);
};

// FUNCTION: 00b434c0
void __thiscall Pose::hk_00b434c0(hkQsTransform* pose, const hkQsTransform& worldFromModel) {
    updateLocalPose(pose);
    int numBones = m_skeleton->m_numBones;
    hkQsTransform inv;
    inv.setInverse(worldFromModel);

    if (numBones > 0) {
        float qreal = inv.rotation.vec.w;
        float qrealSq = qreal * qreal;
        double dRealSq = (double)qrealSq;
        double dZero = (double)(qreal * 0.0);
        float qx = inv.rotation.vec.x;
        float qy = inv.rotation.vec.y;
        float qz = inv.rotation.vec.z;

        hkQsTransform* p = pose;
        for (int i = 0; i < numBones; ++i, ++p) {
            float e = qrealSq - 0.5f;
            hkVector4 t;
            t.x = p->translation.x * e;
            t.y = p->translation.y * e;
            t.z = p->translation.z * e;
            t.w = p->translation.w * e;

            float dot = p->translation.x * qx + p->translation.y * qy + p->translation.z * qz;
            t.x += qx * dot;
            t.y += qy * dot;
            t.z += qz * dot;
            t.w += qreal * dot;

            float cx = qy * p->translation.z - qz * p->translation.y;
            float cy = qz * p->translation.x - qx * p->translation.z;
            float cz = qx * p->translation.y - qy * p->translation.x;

            t.x += qreal * cx;
            t.y += qreal * cy;
            t.z += qreal * cz;
            t.w += (float)dZero;

            p->translation.x = inv.translation.x + ((2.0f * t.x));
            p->translation.y = inv.translation.y + ((2.0f * t.y));
            p->translation.z = inv.translation.z + ((2.0f * t.z));
            p->translation.w = inv.translation.w + ((2.0f * t.w));

            inv.rotation.mul(p->rotation);

            p->scale.x *= inv.scale.x;
            p->scale.y *= inv.scale.y;
            p->scale.z *= inv.scale.z;
            p->scale.w *= inv.scale.w;

            qrealSq = (float)dRealSq;
        }
    }
}
