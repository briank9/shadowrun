// FLAGS: /O1 /Gy
// STATUS: 28.6% vtable ctor zeros; orig keeps this in ecx and zero in eax; compiler copies this to eax; not reproduced
struct Lay { virtual ~Lay(); int a; int b; int c; int d; int e; Lay(); };
// FUNCTION: 00bc6450
Lay::Lay() { a = 0; b = 0; c = 0; d = 0; e = 0; }
