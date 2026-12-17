// STATUS: 50.0% vtable ctor: orig stores word then vptr then a8; compiler always stores vptr first
struct Hk { virtual ~Hk(); unsigned short w6; int a8; Hk(int a); };
// FUNCTION: 00a73660
Hk::Hk(int a) { w6 = 1; a8 = a; }
