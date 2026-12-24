// STATUS: MATCH
// DOES: [AI] Orders a new character for a squad at one of its starting places.
// NAME: sr::srSquad::SpawnMember
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

struct Vec3 { float x, y, z; };

struct Map {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual int Now();                                   // 0x154
  void GetPosInfo(int t, Vec3* pos, Vec3* euler, void* key, int id, int flag);   // 0x59b1c0
};

struct Handle {
  unsigned h;
  Map* Get();                                          // 0x591020
};

struct Key { unsigned a, b; };
inline bool operator==(const Key& x, const Key& y) { return x.a == y.a && x.b == y.b; }

struct Order {
  virtual void v0(); virtual void v1(); virtual void Start();
  char pad_4[0x63 - 4];
  bool flag63;
};
extern Key g_1277b08;
extern bool g_1279cd8;
void srSquad_Callback();                               // 0x84adc0
Order* OrderFormAI_Create(void* a, void (*b)(), void* c, const Vec3* pos, const Vec3* euler,
                          int i0, int i1, int i2, void* i3, int i4, int i5, int i6, int i7);   // 0x5ce0a0

namespace gaia {
struct Squad {
  char pad_0[0x198];
  int f198;                // +0x198
  char pad_19c[0x1a4 - 0x19c];
  int f1a4;                // +0x1a4
  Key f1a8;                // +0x1a8
  Key f1b0;                // +0x1b0
  int f1b8;                // +0x1b8
  int f1bc;                // +0x1bc
  char pad_1c0[0x2b0 - 0x1c0];
  bool f2b0;               // +0x2b0
  char pad_2b1[0x360 - 0x2b1];
  Handle map;              // +0x360
  void vf7F(bool b);
};
}

namespace sr {
struct srSquad : gaia::Squad {
  char pad_364[0x36a - 0x364];
  bool b36a;               // +0x36a
  char pad_36b[0x370 - 0x36b];
  int f370;                // +0x370
  void vf7F(bool b);
  int* Fp() { int* p = &f370; return p ? p : p; }
  __forceinline Order* Make(Map* m, Key* k, Vec3* pos, Vec3* euler) {
    return OrderFormAI_Create(this, srSquad_Callback, k, pos, euler, 0, m->Now(), 1, Fp(), 0, 0, 0, 1);
  }
};

// FUNCTION: 0084b330
void srSquad::vf7F(bool b)
{
  if (!b36a) { gaia::Squad::vf7F(b); return; }
  if (g_1279cd8) return;
  WS s0;
  WS s1;
  Vec3 euler;
  Vec3 pos;
  map.Get()->GetPosInfo(map.Get()->Now(), &pos, &euler, &f1bc, f1b8, 0);
  Key k = f1a8;
  if (b && f2b0) {
    Key c = f1b0;
    if (!(c == g_1277b08))
      k = c;
  }
  Order* o = Make(map.Get(), &k, &pos, &euler);
  o->flag63 = b;
  o->Start();
  f198++;
  f1a4++;
}
}
