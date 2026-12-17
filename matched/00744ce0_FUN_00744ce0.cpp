// STATUS: 33.3% lookup returns the wrong register layout: original keeps h in edx, p in eax and shares one xor/ret block; ours 61/63 bytes
struct Ent_00744ce0 { char pad_0[0x18]; int val; };
struct Pool_00744ce0 { int pad_0; Ent_00744ce0** first; Ent_00744ce0** last; };

// FUNCTION: 00744ce0
int __stdcall Lookup_00744ce0(Pool_00744ce0* p, unsigned* h) {
  Ent_00744ce0** data = 0;
  if (h[0] != 0 || h[1] != 0x80000000u) data = p->first;
  if (data == 0) return 0;
  unsigned idx = *(volatile unsigned*)h;
  if (idx >= (unsigned)(p->last - data)) return 0;
  Ent_00744ce0* e = data[idx];
  if (e == 0) return 0;
  return e->val;
}
