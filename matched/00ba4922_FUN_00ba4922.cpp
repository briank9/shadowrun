// STATUS: MATCH
// FLAGS: /O1 /Gy
struct IF { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual int s6(int x); };
int __stdcall F(IF* p, int x) { if (p == 0) return (int)0x80070057; return p->s6(x); }
// FUNCTION: 00ba4922
