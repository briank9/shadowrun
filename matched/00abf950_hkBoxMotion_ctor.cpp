// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the motion of a body with a box inertia (kind 4).
// NAME: hkBoxMotion_ctor
struct hkBase { virtual ~hkBase(); };
struct hkMotion : hkBase { unsigned short m_mem; short m_ref; unsigned char m_type; char pad09[0xc7]; hkMotion(int a, int b, int c); };
struct V4 { float x, y, z, w; void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } void setAll(float a) { x = a; y = a; z = a; w = a; } };
struct hkBoxMotion : hkMotion { V4 v; hkBoxMotion(int a, int b); virtual ~hkBoxMotion(); };
// FUNCTION: 00abf950
hkBoxMotion::hkBoxMotion(int a, int b) : hkMotion(a, b, 0) { v.set(1, 1, 1, 1); m_type = 4; }
