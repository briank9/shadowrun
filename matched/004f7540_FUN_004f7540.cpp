// STATUS: MATCH
struct Set3f {
  char pad_0[0x1c];
  float x;
  float y;
  float z;
  void Set(float a, float b, float c);
};
// FUNCTION: 004f7540
void Set3f::Set(float a, float b, float c) {
  x = a;
  y = b;
  z = c;
}
