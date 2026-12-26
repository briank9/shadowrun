// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Tests a ray against a height field and tells whether it hits.
// NAME: hkSampledHeightFieldShape_castRay
struct hkBool { char b; hkBool() {} hkBool(bool x) : b(x) {} hkBool(const hkBool& o) : b(o.b) {} };
struct Out { char pad[0x10]; float frac; };
struct Col { virtual void add(); float frac; hkBool hit; Out* out; Col(Out* o) : frac(o->frac), hit(false), out(o) {} };
struct Shape { void cast(const void* in, int a, hkBool b, float f, Col* c); hkBool vf07(const void* in, Out* r); };
// FUNCTION: 00a704a0
hkBool Shape::vf07(const void* in, Out* r) { Col c(r); cast(in, 0, hkBool(false), 0.0f, &c); return c.hit; }
