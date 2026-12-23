// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Animation] Drives a ragdoll's powered joints toward a pose: sets the target angle of each limited hinge and the target rotation of each ragdoll constraint.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    hkVector4(float a, float b, float c, float d = 0.0f) { set(a, b, c, d); }
    void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
};
struct hkRotation {
    hkVector4 c[3];
    void set(const struct hkQuaternion& q);                                  // 00b42520
};
struct hkQuaternion {
    hkVector4 m_vec;
    void set(const hkRotation& r);                                           // 00b3d6e0
    void setMul(const hkQuaternion& q0, const hkQuaternion& q1);             // 0061bff0
    void setInverseMul(const hkQuaternion& q0, const hkQuaternion& q1);      // 00ac4600
    void decomposeRestAxis(const hkVector4& axis, hkQuaternion& restOut, float& angleOut) const;   // 00b3de40
};
struct hkQsTransform { hkVector4 translation; hkQuaternion rotation; hkVector4 scale; };

struct hkpConstraintData {
    virtual ~hkpConstraintData();
    virtual void v1();
    virtual void v2();
    virtual int getType() const;
};
struct hkpLimitedHingeConstraintData : hkpConstraintData {
    char pad_4[0x1c];
    hkRotation transformA;        // +0x20
    hkVector4 transformAt;
    hkRotation transformB;        // +0x60
    char pad_90[0x1c];
    float motorTargetAngle;       // +0xac
    void setMotorTargetAngle(float a) { motorTargetAngle = a; }
};
struct hkpRagdollConstraintData : hkpConstraintData {
    void setTarget(const hkRotation& r);                                     // 00ae32b0
};
struct hkpConstraintInstance { char pad_0[0xc]; hkpConstraintData* data; };
struct hkaSkeleton { char pad_0[0x10]; int numBones; };
struct hkaRagdollInstance {
    char pad_0[0x14];
    hkpConstraintInstance** constraints;
    char pad_18[8];
    const hkaSkeleton* skeleton;
    hkpConstraintInstance* getConstraintOfBone(int i) const { return i ? constraints[i - 1] : 0; }
};

// FUNCTION: 00b449a0
void hkaRagdoll_setMotorTargets(const hkaRagdollInstance* ragdoll, const hkQsTransform* pose)
{
    const int n = ragdoll->skeleton->numBones;
    for (int i = 0; i < n; ++i) {
        hkpConstraintInstance* c = ragdoll->getConstraintOfBone(i);
        if (!c) continue;
        hkpConstraintData* data = c->data;
        const hkQsTransform& t = pose[i];
        switch (data->getType()) {
        case 2: {
            hkpLimitedHingeConstraintData* h = (hkpLimitedHingeConstraintData*)data;
            hkQuaternion a;
            a.set(h->transformA);
            hkQuaternion b;
            b.set(h->transformB);
            hkQuaternion ta;
            ta.setMul(t.rotation, a);
            hkQuaternion rel;
            rel.setInverseMul(b, ta);
            hkVector4 axis(1.0f, 0.0f, 0.0f);
            hkQuaternion rest;
            float angle;
            rel.decomposeRestAxis(axis, rest, angle);
            h->setMotorTargetAngle(angle);
            break;
        }
        case 7: {
            hkRotation r;
            r.set(t.rotation);
            ((hkpRagdollConstraintData*)data)->setTarget(r);
            break;
        }
        }
    }
}
