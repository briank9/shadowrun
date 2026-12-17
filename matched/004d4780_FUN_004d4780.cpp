// STATUS: MATCH
struct Fx {
  char pad_0[0xc4];
  void Addr(char** out);
};
// FUNCTION: 004d4780
void Fx::Addr(char** out) {
  *out = (char*)this + 0xc4;
}
