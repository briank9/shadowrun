// STATUS: 16.6% logic identical; original keeps p in ecx (push ecx frame, sum in a fresh [esp] slot, cvtpd2ps), ours p in eax and packs the sum into the arg slot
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

inline float FastSqrt(float f) { int i = *(int*)&f; i >>= 1; i += 0x1fc00000; float r = *(float*)&i; return r; }

// FUNCTION: 007ad6c0
float Obj::Compute(Params* p) {
  if (!p) p = h.Get();
  float x = a / p->f510;
  float y = b / (b > 0.0f ? p->f50c : p->f514);
  return FastSqrt(x * x + y * y) / p->f504;
}
