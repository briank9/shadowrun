// STATUS: MATCH
// DOES: [Effects] Plays an effect at the place of an object.
// NAME: Havok::Collidable::PlayEffect
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Pair { int a, b; };
struct Kind { int v; Kind(int x) : v((x << 2) | 3) {} };
void __cdecl Effect_Callback();                    // 0x6aad60
struct __declspec(align(16)) Mat { float m[12]; };
struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };

struct Ent { char pad_0[0x70]; Pair team; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace PixelStorm {
struct OrderFormEffect {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  virtual void v7(); virtual void v8();
  virtual void SetVec(const Vec3* v);
  virtual void vA();
  virtual void SetFloat(float f);
  char pad_4[0xdc];
  OrderFormEffect(const Pair& team, const Kind& kind, int n, int a, const Mat& m, int b, int c, void (__cdecl* cb)());  // 0x6a91a0
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
}

struct Spawner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual Mat GetMat();                            // +0x8c
  virtual void v24(); virtual void v25();
  virtual int Make(int a, int b, int c, int d, int e, int f, int g, int h);   // +0x98
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  void Spawn(int kind, float f);
};

// FUNCTION: 00611b00
void Spawner::Spawn(int kind, float f) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Mat m = GetMat();
  Kind k(kind);
  PixelStorm::OrderFormEffect* ev = new PixelStorm::OrderFormEffect(e->team, k, 3, 0, m, 0, 0, Effect_Callback);
  ev->SetTarget(Make(0, 0, 0, 0, 0, 0, 0, 0));
  Vec3 v(0.0f, 1.0f, 0.0f);
  ev->SetVec(&v);
  ev->SetFloat(f);
  ev->Post();
}
