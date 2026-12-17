// STATUS: 85.4% ctor: vptr store must come before the zero register (xor eax) in the original; ours puts xor first
struct BaseX { virtual void vf0(); int pad_4[0x11]; BaseX(int a); };
struct Tgt : BaseX { virtual void vf0(); unsigned char b48; float f4c; int i50; Tgt(int a); };
// FUNCTION: 00874a70
Tgt::Tgt(int a) : BaseX(a) { { int& q = i50; q = 0; } { unsigned char& q = b48; q = 0; } { float& q = f4c; q = 0.0f; } }
