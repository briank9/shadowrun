// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the mass of a body: stores 1 divided by it, or 0 for the mass 0.
// NAME: hkMotion_setMass
struct hkMotion { virtual void vf00(); virtual void vf01(); virtual void vf02(float v); virtual void vf03(float inv); };
// FUNCTION: 00aa3800
void hkMotion::vf02(float v) { const float zero = 0.0f; vf03(v == zero ? zero : 1.0f / v); }
