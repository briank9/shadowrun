// STATUS: MATCH
// FUNCTION: 00ae1dc0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Physics] Checks the limits of a ragdoll joint: proper rotations, a cone angle below pi and limits in the right order.
// NAME: hkRagdollLimitsData_isValid
// 00ae1dc0  hkRagdollLimitsData::vf02
// SIZE: 251

struct hkBool {
    char m_bool;
};

struct hkSubConstraint {
    char pad[0x30];
    hkBool* isValid(hkBool* out, float tol) const;
};

struct hkRagdollLimitsData {
    char pad00[0x20];
    hkSubConstraint m_sub1; // 0x20
    hkSubConstraint m_sub2; // 0x50
    char pad80[0x08];
    float m_88;             // 0x88
    float m_8c;             // 0x8c
    char pad90[0x0c];
    float m_9c;             // 0x9c
    float m_a0;             // 0xa0
    char pada4[0x0c];
    float m_b0;             // 0xb0
    float m_b4;             // 0xb4

    hkBool vf02() const;
};

hkBool hkRagdollLimitsData::vf02() const {
    hkBool r;
    hkBool tmp;
    r.m_bool = 1;
    r.m_bool = (r.m_bool != 0) && (m_sub1.isValid(&tmp, 0.001f)->m_bool != 0);
    r.m_bool = (r.m_bool != 0) && (m_sub2.isValid(&tmp, 0.001f)->m_bool != 0);
    r.m_bool = (r.m_bool != 0) && (m_9c == -100.0);
    r.m_bool = (r.m_bool != 0) && (m_a0 >= 0.0);
    r.m_bool = (r.m_bool != 0) && (m_a0 < 3.1415927410125732);
    r.m_bool = (r.m_bool != 0) && (m_b0 <= m_b4);
    r.m_bool = (r.m_bool != 0) && (m_88 <= m_8c);
    return r;
}
