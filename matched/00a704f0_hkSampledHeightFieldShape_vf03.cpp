// STATUS: MATCH (the flag and the extra distance are two arguments; hkBool is a class with a copy constructor, as in 00a704a0)
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls 00a6ecb0 with 5 arguments; virtual function 03 of hkSampledHeightFieldShape and 1 more class.
// NAME: Call_00a6ecb0_00a704f0
struct hkBool { char b; hkBool() {} hkBool(bool x) : b(x) {} hkBool(const hkBool& o) : b(o.b) {} };
struct hkRayHitCollector { char pad_0[4]; float m_earlyOutHitFraction; };
struct Collector { virtual void addRayHit(); float m_earlyOutHitFraction; hkRayHitCollector* m_orig; Collector(hkRayHitCollector& c) : m_orig(&c) { m_earlyOutHitFraction = c.m_earlyOutHitFraction; } };
struct hkSampledHeightFieldShape {
    void castRayInternal(const void* input, const void* cdBody, hkBool flag, float extra, Collector* col);
    void vf03(const void* input, const void* cdBody, hkRayHitCollector& c);
};
// FUNCTION: 00a704f0
void hkSampledHeightFieldShape::vf03(const void* input, const void* cdBody, hkRayHitCollector& c) {
    Collector col(c);
    castRayInternal(input, cdBody, false, 0.0f, &col);
}
