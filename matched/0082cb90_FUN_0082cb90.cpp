// STATUS: MATCH
// NAME: sr::Action_Control::Action_Control
// DOES: [Core] Creates an object of the class sr::Action_Control: runs the constructor of gaia::Action and sets the start values at offsets 0x58 and 0x5c.
// FLAGS: /O2 /Gy
struct Base { void Init(int a); };
extern char g_vtA;
struct D { void* vt; char pad_4[0x58 - 4]; unsigned char b58; char pad_59[0x5c - 0x59]; int i5c; D* Init(int a); };
D* D::Init(int a) { ((Base*)this)->Init(a); vt = &g_vtA; b58 = 1; i5c = 0; return this; }
// FUNCTION: 0082cb90
