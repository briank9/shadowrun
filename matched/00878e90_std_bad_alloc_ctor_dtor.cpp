// STATUS: 9.6% handle lookups now match (volatile Resolve helper); the 4x3 matrix init layout, the two new-expressions and the call order at the tail still differ (ours 1262 of 1427 bytes)
// std::bad_alloc::ctor_dtor (Ghidra name): __thiscall with six float args (ret 0x18). Builds a unit direction
// (or a fallback normal from the Ent) and a 4x3 frame, then two `new` expressions (the first nothrow-style with
// a null check, the second with the throwing operator new that gives the bad_alloc throw), then spawns along the path.
// Vtable slots are called through raw function pointers: slot 0x98 of an Ent takes this + 8 stack args.
#include <math.h>

struct Ent {                       // handle target (piVar6)
  void* vt;
  char pad_4[0x7c];
  int f80;
  char pad_84[0xbd0 - 0x84];
  float fbd0;
  float fbd4;
  float fbd8;
  int query(float* a, int b, int c, float* d, char* e, int f, void* g);   // thiscall (611c90)
};

struct Sub {                       // object built by sr::OrderFormsrEvent (piVar5)
  void* vt;
  char pad_4[0x80 - 4];
  int f84;
  Sub(int* a, int b);
  Sub(int* a, int* b, int c, int d, float* e, int f, int g, void* h);
  static void* operator new(unsigned int) throw();
  static void* operator new(unsigned int, int);
  static void operator delete(void*);
};

struct Emit {                      // local_90 (handle table entry)
  char pad_0[0xb0];
  int b0;
  int b4;
  char pad_b8[0x138 - 0xb8];
  int b138;
  int b13c;
};

struct Frame43 {
  void build(float* n, int a, int b, int c);   // thiscall 0x5294e0
};

struct HEnt { int obj; int chk; };
extern HEnt g_HandleTable[];
__forceinline int ResolveH(HEnt* p, unsigned h) {
  volatile HEnt* q = p;
  int o = q->obj; int t = q->chk;
  volatile HEnt e;
  e.obj = o;
  unsigned hh = h;
  e.chk = t;
  unsigned __int64 a = (unsigned)e.chk;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
extern int DAT_01277b08;
extern int DAT_01277b0c;
extern int DAT_01277a14;
extern int DAT_01277a04;
extern float _DAT_01277a08;
extern float _DAT_01277a0c;
extern float _DAT_01277a10;
extern float DAT_012779f8;
extern float DAT_012779fc;
extern float DAT_01277a00;
extern int DAT_01942e4c;
extern int Entity_CloneFromTemplate[];

void __stdcall Matrix_BuildOrthonormalFrame(float* v, int a, int b, int c);
typedef int (__thiscall *VM8)(void*, void*, void*, int, int, int, int, int, int);
typedef void (__thiscall *VM1)(void*, int);
typedef void (__thiscall *VM0)(void*);

struct Sys {
  char pad_0[0x1c];
  int h1c;
  char pad_20[0x38 - 0x20];
  int h38;
  char b3c;
  char pad_3d[0x44 - 0x3d];
  int f44;

  void Frame1(Emit* e, Ent* t, float* dir, float* pos);
  void Frame2(Emit* e, Ent* t, float* dir);
  void ctor_dtor(float p1, float p2, float p3, float p4, float p5, float p6);
};

// FUNCTION: 00878e90
void Sys::ctor_dtor(float p1, float p2, float p3, float p4, float p5, float p6) {
  Ent* t = (Ent*)ResolveH(&g_HandleTable[(unsigned)h38 & 0xffff], h38);
  Emit* e = (Emit*)ResolveH(&g_HandleTable[(unsigned)h1c & 0xffff], h1c);

  float d0 = p4 - p1;
  float d1 = p5 - p2;
  float d2 = p6 - p3;

  if (!(DAT_01277a14 & 1)) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001f;
    _DAT_01277a0c = 0.0001f;
    _DAT_01277a10 = 0.0001f;
  }
  if (!(DAT_01277a04 & 1)) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0f;
    DAT_012779fc = 0.0f;
    DAT_01277a00 = 0.0f;
  }

  float n[3];
  if (_DAT_01277a08 < fabs(d0 - DAT_012779f8) ||
      _DAT_01277a0c < fabs(d1 - DAT_012779fc) ||
      _DAT_01277a10 < fabs(d2 - DAT_01277a00)) {
    float inv = (float)(1.0 / sqrt((double)(d0 * d0 + d1 * d1 + d2 * d2)));
    n[0] = inv * d0;
    n[1] = d1 * inv;
    n[2] = inv * d2;
  } else {
    n[0] = -0.0f - t->fbd0;
    n[1] = -0.0f - t->fbd4;
    n[2] = -0.0f - t->fbd8;
  }

  __declspec(align(16)) float m[12];
  m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
  m[4] = 1.0f; m[5] = 0.0f; m[6] = 0.0f; m[7] = 0.0f;
  m[8] = 1.0f; m[9] = p1; m[10] = p2; m[11] = p3;
  ((Frame43*)m)->build(n, 2, 1, 0);

  if (e->b0 != DAT_01277b08 || e->b4 != DAT_01277b0c) {
    if (b3c == 0) {
      f44 = 0;
      Sub* s = new Sub(&e->b0, t->query(&d0, 3, 0, m, &b3c, 0, Entity_CloneFromTemplate));
      int r = ((VM8)(((void**)*(void***)t)[38]))(t, t, t, 0, 0, 0, 0, 0, 0);
      ((VM1)(((void**)*(void***)s)[6]))(s, r);
      s->f84 = t->f80;
      ((VM0)(((void**)*(void***)s)[2]))(s);
    }
  }

  Frame1(e, t, &d0, &p4);
  Frame2(e, t, &d0);

  if (e->b138 != DAT_01277b08 || e->b13c != DAT_01277b0c) {
    int x = 0x3b;
    Sub* s = new (DAT_01942e4c) Sub(&e->b138, &x, 3, 0, m, 0, 0, Entity_CloneFromTemplate);
    int r = ((VM8)(((void**)*(void***)t)[38]))(t, 0, 0, 0, 0, 0, 0, 0, 0);
    ((VM1)(((void**)*(void***)s)[6]))(s, r);
    s->f84 = t->f80;
    ((VM0)(((void**)*(void***)s)[2]))(s);
  }
}
