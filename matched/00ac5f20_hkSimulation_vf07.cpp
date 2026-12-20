// FLAGS: /O2 /Gy
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct S { char p[0x68]; void* q; };
void cb();
struct M { void G(void* a, void* b, void* c, void (*cb)(), int f); void F(void* a, void* b, S* c, hkBool d); };
// FUNCTION: 00ac5f20
void M::F(void* a, void* b, S* c, hkBool d) { if (!d.m) G(a, b, c->q, cb, 0); }
