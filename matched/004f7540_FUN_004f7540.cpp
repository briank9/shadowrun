// STATUS: MATCH
// DOES: [Map] Stores the given values at offsets 0x1c, 0x20 and 0x24 of the object.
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
