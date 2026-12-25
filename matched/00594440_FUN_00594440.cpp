// STATUS: MATCH
// DOES: [Core] Adds 1 to the counter at offset 0xcc, or sets it to 1 when the argument is true.
// FLAGS: /O2 /Gy
struct A { char pad_0[0xcc]; int cnt; void Tick(bool reset); };
void A::Tick(bool reset) { if (reset) cnt = 0; cnt = cnt + 1; }
// FUNCTION: 00594440
