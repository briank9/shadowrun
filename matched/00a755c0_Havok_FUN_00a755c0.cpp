// STATUS: 37.5% vtable ctor (same as 00a73660) ordering differs; partial
struct Hk { virtual ~Hk(); unsigned short w6; int a8; Hk(int a); };
// FUNCTION: 00a755c0
Hk::Hk(int a) { w6 = 1; a8 = a; }
