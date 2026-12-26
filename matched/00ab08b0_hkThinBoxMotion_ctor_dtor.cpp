// STATUS: MATCH
// DOES: [Physics] Constructor of the motion of a body with a thin box inertia (kind 8).
// NAME: hkThinBoxMotion_ctor
struct hkMotion_base {
    hkMotion_base(int a, int b);
    virtual ~hkMotion_base();
    int pad_4;
    unsigned char m_type;
};
struct hkThinBoxMotion : hkMotion_base {
    hkThinBoxMotion(int a, int b);
};

// FUNCTION: 00ab08b0 ??0hkThinBoxMotion@@QAE@HH@Z
hkThinBoxMotion::hkThinBoxMotion(int a, int b) : hkMotion_base(a, b)
{
    m_type = 8;
}
