// STATUS: MATCH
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
