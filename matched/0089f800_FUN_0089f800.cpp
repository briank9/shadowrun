// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object, copies 8 bytes from the second argument to the object (offset 0x10), stores the given values at offsets 4, 8, 0x18 and 0x1c of the object and returns the given value.
struct PairI2 { int lo; int hi; };

struct RecF {
  float f0;
  int f4;
  int f8;
  int pad_c;
  PairI2 p10;
  float f18;
  int f1c;
  __declspec(noinline) void Set(float a, PairI2* src, int b, int c, float d, int e);
};

// FUNCTION: 0089f800
__declspec(noinline) void RecF::Set(float a, PairI2* src, int b, int c, float d, int e)
{
  f0 = a;
  p10 = *src;
  f4 = b;
  f8 = c;
  f18 = d;
  f1c = e;
}
