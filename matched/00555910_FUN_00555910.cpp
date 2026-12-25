// STATUS: MATCH (unlisted_7125)
// DOES: [Rendering] Returns four numbers of the chosen 96-byte entry of the array at offset 0x220 through the given addresses.
struct Ent { char p0[0x40]; float f40; char p44[0x10]; float f54; float f58; float f5c; };
struct Tbl { char pad_0[0x220]; Ent* base; void Get4(float* a0, float* a1, float* a2, float* a3, int idx) const; };
// FUNCTION: 00555910
void Tbl::Get4(float* a0, float* a1, float* a2, float* a3, int idx) const {
  const Ent* e = base + idx;
  *a0 = e->f54; *a1 = e->f58; *a2 = e->f5c; *a3 = e->f40;
}
