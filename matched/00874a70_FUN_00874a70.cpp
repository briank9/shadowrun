// STATUS: MATCH (ref-form only on the first ctor body store pins xor before vptr)
// NAME: sr::Glider::Glider
// DOES: [Tech] Creates an object of the class sr::Glider: runs the constructor of sr::Tech and sets the start values at offsets 0x50, 0x48 and 0x4c.
struct BaseX { virtual void vf0(); int pad_4[0x11]; BaseX(int a); };
struct Tgt : BaseX { virtual void vf0(); unsigned char b48; float f4c; int i50; Tgt(int a); };
// FUNCTION: 00874a70
Tgt::Tgt(int a) : BaseX(a) { { int& q = i50; q = 0; } b48 = 0; f4c = 0.0f; }
