// STATUS: MATCH
// DOES: [Physics] Hands out two bits (2 and 3) of the byte at +0x28 of the object at +0x90 of a body (its island), or 0 without one.
// NAME: hkEntity_GetIslandBits_00ac23b0
// static register-ABI helper: 1-byte non-POD struct returned by value -> hidden sret pointer in eax, object in ecx
struct Sub {
  char pad_0[0x28];
  unsigned char bits_28;
};
struct Obj {
  char pad_0[0x90];
  Sub* sub_90;
};
struct Bits { unsigned char v; Bits(unsigned char x) : v(x) {} };

// FUNCTION: 00ac23b0
static __declspec(noinline) Bits Obj_GetBits(Obj* self) {
  Sub* p = self->sub_90;
  if (!p) return Bits((unsigned char)(unsigned)(unsigned long)p);
  return Bits((p->bits_28 >> 2) & 3);
}

unsigned char Caller_use_bits(Obj* s, Obj* t) {
  Bits a = Obj_GetBits(s);
  Bits b = Obj_GetBits(t);
  return a.v + b.v;
}
