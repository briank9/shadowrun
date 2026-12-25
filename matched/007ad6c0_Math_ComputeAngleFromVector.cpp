// STATUS: 69.1% left: p sits in eax instead of ecx and the result has its own stack slot instead of the argument slot; the original holds eax free for the square root bit trick (probably inline assembly there)
// DOES: [Movement] Returns the length of the vector at +0xc6c and +0xc74 after each part is divided by its limit from the parameter set (own limits for forward and back), by a fast square root estimate, divided by one more parameter.
struct Params {
  char pad[0x504];
  float f504;
  float pad508;
  float f50c;
  float f510;
  float f514;
};
struct Hnd { Params* Get(); };
struct Obj {
  char pad[0x1c];
  Hnd h;
  char pad2[0xc6c - 0x20];
  float a;
  float padc70;
  float b;
  float Compute(Params* p);
};

struct FloatBits { float value; int bits; };
inline float FastSqrt(float f) { FloatBits u; u.value = f; u.bits = (*(int*)&u.value >> 1) + 0x1fc00000; return *(float*)&u.bits; }

// FUNCTION: 007ad6c0
float Obj::Compute(Params* p) {
  Params* q = p;
  if (!q) q = h.Get();
  float x = a / q->f510;
  float y; float t = b;
  if (t > 0.0f) y = t / q->f50c; else y = t / q->f514;
  return FastSqrt(x * x + y * y) / q->f504;
}
