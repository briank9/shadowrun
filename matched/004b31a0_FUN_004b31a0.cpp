// STATUS: MATCH
// DOES: [Animation] Creates an object of the class Anim::AnimTimeHolder: runs the constructor of Anim::AnimHolder and sets the start values at offsets 0x84, 0x88, 0x80 and 0x8c.
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: FUN_004b31a0
// FUNCTION: 004b31a0
struct Base4 { virtual void vf(); int pad[31]; Base4(int a) throw(); };
struct M : Base4 { int z80; float f84, f88; void vf(); M(int a) throw() : Base4(a), f84(-1.0f), f88(0) {} };
struct D : M { float f8c; void vf(); D(int a); };
D::D(int a) : M(a) { z80 = 0; f8c = 1.0f; }
