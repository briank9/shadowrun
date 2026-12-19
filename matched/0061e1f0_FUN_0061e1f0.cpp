// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD /fp:fast
// STATUS: 13.7% both handle lookups now match (volatile Resolve helper, globals for 0/1); frame 0x84 vs 0x94, the float matrix block and loop order differ
// Object (this): handle chain at +0xd8 -> handle; resolved object has float matrix at +0xc0..+0xec,
// count at +0x23c, entry array at +0x260 (0x30 bytes each). Writes a column-major 3x4 matrix to param_1.
extern int g_HandleTable[];
extern float g_Zero;   // 0xf1b18c
extern float g_One;    // 0xf1b190
struct HEnt { int obj; unsigned tag; };
__forceinline int ResolveH(HEnt* p, unsigned h) {
  volatile HEnt* q = p;
  int o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HEnt e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}   // 8-byte entries: [i*2] = object pointer, [i*2+1] = check value

struct Mat3x4 { void CopyFrom(const float* src); };
__declspec(align(16)) struct AlignedL { float v[12]; };

struct Owner {
  char pad_0[0xa0];
  int f_a0;
  int f_a4;
  char pad_a8[0xd8 - 0xa8];
  char* f_d8;
  char pad_dc[0x117 - 0xdc];
  unsigned char f_117;
  void Compute(float* out, int param_2);
};

// FUNCTION: 0061e1f0
void Owner::Compute(float* param_1, int param_2) {
  unsigned* r14 = (unsigned*)(f_d8 + 0x14);
  char* a = (char*)ResolveH((HEnt*)&g_HandleTable[(*r14 & 0xffff) * 2], *r14);
  char* b = (char*)ResolveH((HEnt*)&g_HandleTable[(*(unsigned*)(a + 0x60) & 0xffff) * 2], *(unsigned*)(a + 0x60));

  param_1[0] = g_One; param_1[1] = g_Zero; param_1[2] = g_Zero; param_1[3] = g_Zero;
  param_1[4] = g_One; param_1[5] = g_Zero; param_1[6] = g_Zero; param_1[7] = g_Zero;
  param_1[8] = g_One; param_1[9] = g_Zero; param_1[10] = g_Zero; param_1[11] = g_Zero;

  if (((f_117 == 0) || (param_2 != f_a0 && param_2 != f_a4)) && param_2 != 0) {
    AlignedL Lb;
    float* L = Lb.v;
    double t18 = (double)*(float*)(b + 0xc4) * 0.0;
    double d44 = (double)*(float*)(b + 0xc8) * 0.0;
    L[0] = (float)((double)*(float*)(b + 0xc0) * 1.0 + t18 + d44);
    double t28 = (double)*(float*)(b + 0xd0) * 0.0;
    double d45 = (double)*(float*)(b + 0xd4) * 0.0;
    L[3] = (float)((double)*(float*)(b + 0xcc) * 1.0 + t28 + d45);
    double t30 = (double)*(float*)(b + 0xdc) * 0.0;
    double d46 = (double)*(float*)(b + 0xe0) * 0.0;
    L[6] = (float)((double)*(float*)(b + 0xd8) * 1.0 + t30 + d46);
    double t20 = (double)*(float*)(b + 0xe8) * 0.0;
    double d47 = (double)*(float*)(b + 0xec) * 0.0;
    L[9] = (float)((double)*(float*)(b + 0xe4) * 1.0 + t20 + d47 + 0.0);
    double d43 = (double)*(float*)(b + 0xc0) * 0.0;
    L[1] = (float)((double)*(float*)(b + 0xc4) * 1.0 + d43 + d44);
    d44 = (double)*(float*)(b + 0xcc) * 0.0;
    L[4] = (float)((double)*(float*)(b + 0xd0) * 1.0 + d44 + d45);
    d45 = (double)*(float*)(b + 0xd8) * 0.0;
    L[7] = (float)((double)*(float*)(b + 0xdc) * 1.0 + d45 + d46);
    d46 = (double)*(float*)(b + 0xe4) * 0.0;
    L[10] = (float)((double)*(float*)(b + 0xe8) * 1.0 + d46 + d47 + 0.0);
    L[2] = (float)((double)*(float*)(b + 0xc8) * 1.0 + d43 + t18);
    L[5] = (float)((double)*(float*)(b + 0xd4) * 1.0 + d44 + t28);
    L[8] = (float)((double)*(float*)(b + 0xe0) * 1.0 + d45 + t30);
    L[11] = (float)((double)*(float*)(b + 0xec) * 1.0 + d46 + t20 + 0.0);
    ((Mat3x4*)param_1)->CopyFrom(L);

    int count = *(int*)(b + 0x23c);
    if (1 < count) {
      int i = 1;
      int off = 0x30;
      do {
        if (i == param_2) return;
        float* e = (float*)(*(char**)(b + 0x260) + off);
        float t[12];
        t[0] = (float)((double)e[0] * param_1[0] + (double)e[1] * param_1[3] + (double)e[2] * param_1[6]);
        t[1] = (float)((double)e[0] * param_1[1] + (double)e[1] * param_1[4] + (double)e[2] * param_1[7]);
        t[2] = (float)((double)e[0] * param_1[2] + (double)e[1] * param_1[5] + (double)e[2] * param_1[8]);
        t[3] = (float)((double)e[3] * param_1[0] + (double)e[4] * param_1[3] + (double)e[5] * param_1[6]);
        t[4] = (float)((double)e[3] * param_1[1] + (double)e[4] * param_1[4] + (double)e[5] * param_1[7]);
        t[5] = (float)((double)e[3] * param_1[2] + (double)e[4] * param_1[5] + (double)e[5] * param_1[8]);
        t[6] = (float)((double)e[6] * param_1[0] + (double)e[7] * param_1[3] + (double)e[8] * param_1[6]);
        t[7] = (float)((double)e[6] * param_1[1] + (double)e[7] * param_1[4] + (double)e[8] * param_1[7]);
        t[8] = (float)((double)e[6] * param_1[2] + (double)e[7] * param_1[5] + (double)e[8] * param_1[8]);
        t[9] = (float)((double)e[9] * param_1[0] + (double)e[10] * param_1[3] + (double)e[11] * param_1[6] + param_1[9]);
        t[10] = (float)((double)e[9] * param_1[1] + (double)e[10] * param_1[4] + (double)e[11] * param_1[7] + param_1[10]);
        t[11] = (float)((double)e[9] * param_1[2] + (double)e[10] * param_1[5] + (double)e[11] * param_1[8] + param_1[11]);
        param_1[0] = t[0]; param_1[1] = t[1]; param_1[2] = t[2]; param_1[3] = t[3];
        param_1[4] = t[4]; param_1[5] = t[5]; param_1[6] = t[6]; param_1[7] = t[7];
        param_1[8] = t[8]; param_1[9] = t[9]; param_1[10] = t[10]; param_1[11] = t[11];
        i = i + 1;
        off = off + 0x30;
      } while (i < count);
    }
  }
}
