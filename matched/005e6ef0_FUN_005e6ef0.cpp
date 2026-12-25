// STATUS: MATCH
// DOES: [AI] Compares two records for sorting: returns whether the value at offset 0x20 of the first is larger than that of the second.
struct Rec5e { char pad_0[0x20]; float f20; };
// FUNCTION: 005e6ef0
int __cdecl Gt5e6ef0(const Rec5e* a, const Rec5e* b) {
  if (b->f20 < a->f20) return 1;
  return 0;
}
