// STATUS: 32.4% extra fld st(0)/fstp st(1) on ternary float branch
// FLAGS: /O2 /Gy
struct hkMotion {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(float v);
    virtual void vf03(float inv);
};
// FUNCTION: 00aa3800
void hkMotion::vf02(float v) {
    vf03(v == 0.0f ? 0.0f : 1.0f / v);
}
