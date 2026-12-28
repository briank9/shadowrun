// STATUS: MATCH
// DOES: [Rendering] Takes room for one shader parameter from the store of the frame and counts it in its group.
// NAME: ParameterScope_Reserve_005510a0
// v4: early return 0 when !r, return r otherwise
struct Owner { int Find(unsigned* out, int a, int b, unsigned c); };
struct Ctr {
  char pad_0[8];
  unsigned short first;
  unsigned short count;
  int Fn(Owner* o, int a2, int a3, unsigned a4);
};
// FUNCTION: 005510a0
int Ctr::Fn(Owner* o, int a2, int a3, unsigned a4) {
  int r = o->Find(&a4, a2, a3, a4);
  if (!r)
    return 0;
  if (count == 0)
    first = (unsigned short)a4;
  count++;
  return r;
}
