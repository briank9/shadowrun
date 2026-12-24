// STATUS: MATCH (volatile f0 store: volatile turns off stack packing, bad_alloc temps unshared, and pins the tail stores)
// DOES: [AI] Creates the movement of an AI character with its path and place searches.
// NAME: gaia::AIMovement::AIMovement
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

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* g_heap;

struct Blk32 { int d[8]; Blk32() throw(); void CopyFrom(const Blk32* src); };  // 0x5e6e40 / 0x5e6eb0
extern const Blk32 g_defBlk;

struct PathObjs {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) {}
  PathObjs() throw();   // 0x5d5690
  int d[0xab8 / 4];
};
struct CSObj {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int) {}
  CSObj() throw();   // 0x5d2640
  int d[0x560 / 4];
};
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& DefVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
struct Flags { unsigned lo : 4; unsigned rest : 28; Flags() { lo = 0; } };

struct Owner {
  int f0;
  int f4;
  Blk32 a;      // +8
  Blk32 b;      // +0x28
  int f48;
  Flags fl;     // +0x4c
  int f50, f54, f58;
  float f5c;
  Vec3 v60;
  char b6c, b6d, b6e, b6f;
  float f70;
  PathObjs* p74;
  PathObjs* p78;
  CSObj* p7c;
  Owner(int p);
};

// FUNCTION: 005f0830
Owner::Owner(int p)
{
  f4 = p;
  p74 = new PathObjs();
  p78 = new PathObjs();
  b6c = 0;
  b6d = 0;
  f5c = 0.0f;
  v60 = DefVec();
  p7c = new CSObj();
  f50 = 0;
  f54 = 0;
  f58 = 0;
  f70 = 0.0f;
  b6e = 0;
  *(volatile int*)&f0 = 0;
  f48 = 0;
  a.CopyFrom(&g_defBlk);
}
