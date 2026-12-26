// STATUS: MATCH
// DOES: [Physics] Constructor of the motion of a body with a stabilized box inertia (kind 5).
// NAME: hkStabilizedBoxMotion_ctor
struct hkMotion_base {
    hkMotion_base(int a, int b);
    virtual ~hkMotion_base();
    int pad_4;
    unsigned char m_type;
};
struct hkStabilizedBoxMotion : hkMotion_base {
    hkStabilizedBoxMotion(int a, int b);
};

// FUNCTION: 00ab18e0 ??0hkStabilizedBoxMotion@@QAE@HH@Z
hkStabilizedBoxMotion::hkStabilizedBoxMotion(int a, int b) : hkMotion_base(a, b)
{
    m_type = 5;
}
