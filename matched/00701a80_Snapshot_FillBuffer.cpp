// STATUS: MATCH
// DOES: [Lights] Collects the lighting for one object: the baked ambient light at its place and a list of the lights that reach it.
// NAME: sr::srLightManager::CollectObjectLights
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" float* __stdcall D3DXSHAdd(float* out, unsigned order, const float* a, const float* b);

struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) { l = p; EnterCriticalSection(p); InterlockedIncrement(&l->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l); }
};

struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4() {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  Vec4& operator+=(const Vec4& o) { x += o.x; y += o.y; z += o.z; w += o.w; return *this; }
};
inline const Vec4& ZeroA() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }
inline const Vec4& ZeroB() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }
inline const Vec4& ZeroC() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }

inline void Acc(float* p, const float* q) { *p = *p + *q; }
inline void AddTo(Vec4& d, const Vec4& o) {
  Acc(&d.x, &o.x); Acc(&d.y, &o.y); Acc(&d.z, &o.z); Acc(&d.w, &o.w);
}
inline Vec4* Vec4Add(Vec4* pOut, const Vec4* pV1, const Vec4* pV2) {
  pOut->x = pV1->x + pV2->x; pOut->y = pV1->y + pV2->y; pOut->z = pV1->z + pV2->z; pOut->w = pV1->w + pV2->w; return pOut; }
struct Obj {
  char pad_0[0x74];
  int idx;                 // +0x74
  char pad_78[0x84 - 0x78];
  unsigned flags;          // +0x84
  char pad_88[0x150 - 0x88];
  int kind;                // +0x150
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

Vec4* __stdcall Color_ComputeModulated(Vec4* out, Obj* o);   // 0x54b710

struct Handle {
  unsigned h;
  Obj* Get();              // 0x4807b0
};
struct SHSet { float c[3][9]; };
struct __declspec(align(16)) SHSetA { float c[3][9]; };
struct __declspec(align(16)) SHPoint { float c[8]; };
struct Entry {
  char pad_0[0x90];
  Handle h90;              // +0x90
  int next;                // +0x94
  char pad_98[0xbc - 0x98];
  char curve[0xf0 - 0xbc]; // +0xbc
  int Count(int mode);     // 0x7a5f50
  unsigned Item(int i);    // 0x7a6680
};
struct Evaluator {
  void Eval(void* curve, SHSetA* sh, SHPoint* pt, int flags);   // 0x7a2b50
};
struct EvalTable {
  Evaluator* Lookup();     // 0x6fd830
};

struct Pair { int a; float b; };
struct Snapshot {
  Pair* data;              // +0x00
  int capacity;            // +0x04
  char pad_8[0x14 - 8];
  int f14;                 // +0x14
  char pad_18[0x20 - 0x18];
  Vec4 c20;                // +0x20
  Vec4 c30;                // +0x30
  Vec4 c40;                // +0x40
  int f50;                 // +0x50
  char pad_54[0x60 - 0x54];
  Vec4 c60;                // +0x60
  SHSet sh;                // +0x70
  char pad_dc[0xe8 - 0xdc];
  int fe8;                 // +0xe8
  int fec;                 // +0xec
  int count;               // +0xf0
  int ff4;                 // +0xf4
  void PushBack(Obj* o, float w);   // 0x701360
};

struct Manager {
  char pad_0[0xd0];
  EvalTable evals;         // +0xd0
  char pad_d1[0xfc - 0xd1];
  int mode;                // +0xfc
  char pad_100[0x10c - 0x100];
  Entry* entries;          // +0x10c
  char pad_110[0x250 - 0x110];
  Lock lock;               // +0x250
  Obj* ObjAt(int i) { return entries[i].h90.Get(); }
  Entry* EntryAt(int i) { return &entries[i]; }
  bool Test(int idx);      // 0x7a66b0
  bool Test2(int idx);     // 0x7a5fa0
  bool FillBuffer(Obj* p, int unused, Snapshot* buf);
};

// FUNCTION: 00701a80
bool Manager::FillBuffer(Obj* p, int unused, Snapshot* buf) {
  memset(buf, 0, 0x100);
  if (!p) return false;
  int idx = p->idx;
  ScopedLock g(&lock);
  Obj* src = p;
  if (Test(idx)) {
    idx = entries[idx].next;
    Obj* o = EntryAt(idx)->h90.Get();
    if (o) src = o;
  }
  buf->c60 = ZeroA();
  buf->f14 = 0;
  buf->c20 = ZeroB();
  buf->c30 = ZeroC();
  buf->c40 = ZeroC();
  buf->fe8 = 0x7fffffff;
  buf->fec = 0;
  buf->count = 0;
  buf->ff4 = 0;
  buf->f50 = 0;
  memset(&buf->sh, 0, sizeof(SHSet));
  if (Test2(idx)) {
    Entry* e = &entries[idx];
    Evaluator* ev = evals.Lookup();
    if (ev) {
      SHSetA sh;
      SHPoint pt;
      ev->Eval(e->curve, &sh, &pt, 0);
      D3DXSHAdd(buf->sh.c[0], 3, buf->sh.c[0], sh.c[0]);
      D3DXSHAdd(buf->sh.c[1], 3, buf->sh.c[1], sh.c[1]);
      D3DXSHAdd(buf->sh.c[2], 3, buf->sh.c[2], sh.c[2]);
    }
    int n = e->Count(mode);
    for (int i = 0; i < n; i++) {
      unsigned* ph = &entries[e->Item(i) & 0xffff].h90.h;
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o && !(o->flags & 0x40000)) {
        switch (o->kind) {
        case 1: case 2: case 3: case 4:
          buf->PushBack(o, 1.0f);
          break;
        case 0: {
          Vec4 tmp;
          Vec4* r = Color_ComputeModulated(&tmp, src); Vec4Add(&buf->c60, &buf->c60, r);
          break;
        }
        }
      }
    }
  }
  return true;
}
