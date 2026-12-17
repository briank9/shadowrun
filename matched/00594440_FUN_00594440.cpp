// STATUS: MATCH
// FLAGS: /O2 /Gy
struct A { char pad_0[0xcc]; int cnt; void Tick(bool reset); };
void A::Tick(bool reset) { if (reset) cnt = 0; cnt = cnt + 1; }
// FUNCTION: 00594440
