// STATUS: MATCH
// DOES: [Physics] Checks that the ragdoll joint is set up correctly: both frames valid, limits in order and the cone angle between 0 and pi.
// FUNCTION: 00ae3030
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// 00ae3030  hkRagdollConstraintData::vf02
// SIZE: 251

struct hkBool {
    char m_bool;
};

struct hkSubConstraint {
    char pad[0x40];
    hkBool* isValid(hkBool* out, float tol) const;
};

struct hkRagdollConstraintData {
    char pad00[0x20];
    hkSubConstraint m_sub1; // 0x20
    hkSubConstraint m_sub2; // 0x60
    char pada0[0x64];
    float m_104;            // 0x104
    float m_108;            // 0x108
    char pad10c[0x0c];
    float m_118;            // 0x118
    float m_11c;            // 0x11c
    char pad120[0x0c];
    float m_12c;            // 0x12c
    float m_130;            // 0x130

    hkBool vf02() const;
};

hkBool hkRagdollConstraintData::vf02() const {
    hkBool r;
    hkBool tmp;
    r.m_bool = 1;
    r.m_bool = (r.m_bool != 0) && (m_sub1.isValid(&tmp, 0.001f)->m_bool != 0);
    r.m_bool = (r.m_bool != 0) && (m_sub2.isValid(&tmp, 0.001f)->m_bool != 0);
    r.m_bool = (r.m_bool != 0) && (m_118 == -100.0);
    r.m_bool = (r.m_bool != 0) && (m_11c >= 0.0);
    r.m_bool = (r.m_bool != 0) && (m_11c < 3.1415927410125732);
    r.m_bool = (r.m_bool != 0) && (m_12c <= m_130);
    r.m_bool = (r.m_bool != 0) && (m_104 <= m_108);
    return r;
}
