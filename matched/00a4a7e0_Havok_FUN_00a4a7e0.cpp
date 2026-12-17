// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Inner { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct Hold { char pad[8]; Inner* in; };
// FUNCTION: 00a4a7e0
Hold* F_a4a7e0(Hold* p) { p->in->v4(); return p; }
