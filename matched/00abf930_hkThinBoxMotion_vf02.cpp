// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the mass of a body: stores 1 divided by it.
// NAME: hkBoxMotion_setMass
struct hkThinBoxMotion {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(float f);
    virtual void vf03(float f);
};

// FUNCTION: 00abf930
void hkThinBoxMotion::vf02(float f)
{
    vf03(1.0f / f);
}
