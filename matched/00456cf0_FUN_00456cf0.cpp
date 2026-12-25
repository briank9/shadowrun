// STATUS: MATCH
// DOES: [Menus] Stores the address of the object at offset 0 of the given record and copies the 32-bit value at offset 0xc of the object to offset 4 of the given record.
struct Pr { void* a; int b; };
struct S { char pad_0[0xc]; int f_c; void Get(Pr* out); };
// FUNCTION: 00456cf0
void S::Get(Pr* out) {
  out->a = this;
  out->b = f_c;
}
