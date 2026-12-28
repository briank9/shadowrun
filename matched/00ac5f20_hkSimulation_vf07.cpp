// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If the fourth argument is zero, calls hkpSimulation::processAgentsOfEntities (00ac5330) with 5 arguments; virtual function 07 of hkSimulation.
// NAME: hkSimulation_CallIf_processAgentsOfEntities
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct S { char p[0x68]; void* q; };
void cb();
struct M { void G(void* a, void* b, void* c, void (*cb)(), int f); void F(void* a, void* b, S* c, hkBool d); };
// FUNCTION: 00ac5f20
void M::F(void* a, void* b, S* c, hkBool d) { if (!d.m) G(a, b, c->q, cb, 0); }
