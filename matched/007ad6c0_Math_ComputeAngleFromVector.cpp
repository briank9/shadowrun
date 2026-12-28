// STATUS: MATCH with inline assembly (fast square root, allowed by the maintainer on 2026-12-27, see docs/INLINE_ASM.md); not in the main count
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

// Halves the exponent of the float by shifting its bits: a rough square root.
#ifdef PLAIN_CPP // the same estimate in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
__forceinline float FastSqrt(float f)
{
    union { float value; int bits; } u;
    u.value = f;
    u.bits = (u.bits >> 1) + 0x1fc00000;
    return u.value;
}
#else
__forceinline float FastSqrt(float f)
{
    float r;
    // INLINE ASM: fast square root
    __asm {
        mov eax, f
        sar eax, 1
        add eax, 1FC00000h
        mov r, eax
    }
    return r;
}
#endif

// FUNCTION: 007ad6c0
float Obj::Compute(Params* p) {
  Params* q = p;
  if (!q) q = h.Get();
  float x = a / q->f510;
  float y; float t = b;
  if (t > 0.0f) y = t / q->f50c; else y = t / q->f514;
  return FastSqrt(x * x + y * y) / q->f504;
}
