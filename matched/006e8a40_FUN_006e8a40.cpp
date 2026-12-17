// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Base { void Init(int a); };
extern char g_vtA;
struct D { void* vt; char pad_4[0x59 - 4]; unsigned char b59; char pad_5a[0x60 - 0x5a]; int i60; D* Init(int a); };
D* D::Init(int a) { ((Base*)this)->Init(a); vt = &g_vtA; i60 = 0; b59 = 0x18; return this; }
// FUNCTION: 006e8a40
