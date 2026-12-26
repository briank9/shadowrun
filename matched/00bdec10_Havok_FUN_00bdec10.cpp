// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Marks a solver row as kind 7 and sets its two values.
// NAME: hkSolverSchema_SetType7
struct EvKind {
  union {
    float t;
    unsigned char kind;
  };
  int pad[11];
  float a;
  float b;
  __declspec(noinline) void Init(int unused, float x, float y);
};

// FUNCTION: 00bdec10
__declspec(noinline) void EvKind::Init(int unused, float x, float y)
{
  a = x;
  b = y;
  t = t + 1.1920928955078125e-7;
  kind = 7;
}
