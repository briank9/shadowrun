// STATUS: MATCH
// DOES: [Lights] Returns the float at offset 0x1c0 when the argument is true, else the one at offset 0x1c4.
struct Pair6fb {
  char pad[0x1c0];
  float f1c0;
  float f1c4;
  float Get(bool b);
};
// FUNCTION: 006fb930
float Pair6fb::Get(bool b) {
  float r;
  if (b) r = f1c0;
  else r = f1c4;
  return r;
}
