// STATUS: MATCH
// DOES: [Physics] Constructor of the motion of a body that never moves (kind 7).
// NAME: hkFixedRigidMotion_ctor
struct hkMotion_base {
    hkMotion_base(int a, int b);
    virtual ~hkMotion_base();
    int pad_4;
    unsigned char m_type;
};
struct hkFixedRigidMotion : hkMotion_base {
    hkFixedRigidMotion(int a, int b);
};

// FUNCTION: 00abd7d0 ??0hkFixedRigidMotion@@QAE@HH@Z
hkFixedRigidMotion::hkFixedRigidMotion(int a, int b) : hkMotion_base(a, b)
{
    m_type = 7;
}
