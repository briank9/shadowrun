// STATUS: 4.2%
// FUNCTION: 0x00aa3800
// 00aa3800  hkMotion::vf02
// FLAGS: /O2 /Gy /EHsc /MD

struct hkMotion {
    virtual void vf00();
    virtual void vf01();
    virtual void setMass(float m);
    virtual void setMassInv(float mInv);
};

void hkMotion::setMass(float m)
{
    if (m == 0.0f) {
        setMassInv(0.0f);
    } else {
        setMassInv(1.0f / m);
    }
}
