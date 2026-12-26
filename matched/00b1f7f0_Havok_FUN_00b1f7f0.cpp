// STATUS: MATCH
// DOES: [Physics] Appends a pair of objects to a list of overlapping pairs.
// NAME: hk3AxisSweep_AddPair_00b1f7f0
struct Ent { int a; int b; };
struct Arr { Ent* data; int count; unsigned cap; };
struct Src { char pad[0xc]; int v; };
void Arr_Reserve(Arr* a, int n);
// FUNCTION: 00b1f7f0
void __fastcall Push(Src* self, Src* other, Arr* a) {
  if (a->count == (int)(a->cap & 0x3fffffff)) {
    Arr_Reserve(a, 8);
  }
  Ent* e = &a->data[a->count];
  a->count = a->count + 1;
  e->a = self->v;
  e->b = other->v;
}
