// STATUS: MATCH
// sr::ObjectDamageUpdate::vf0A
struct S_0097ce60 {
  char pad_0[0x70];
  char b70[0x1e8 - 0x70];
  int a1e8[32];
  char pad_268[0x288 - 0x268];
  int a288[32];
  void vf0A(int p);
};
// FUNCTION: 0097ce60
void S_0097ce60::vf0A(int p)
{
  unsigned i = 0;
  do {
    if (a1e8[i] == p) {
      b70[i] = 0;
      a288[i] = 0;
      return;
    }
    i = i + 1;
  } while (i < 0x20);
}
