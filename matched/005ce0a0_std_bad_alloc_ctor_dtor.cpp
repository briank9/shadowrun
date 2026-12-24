// STATUS: MATCH
// DOES: [AI] Makes an order for an AI character at a place with a direction.
// NAME: gaia::OrderFormAI::Create
// Factory: build an OrderFormAI (0xa0 bytes) from a position + euler angles, then init its entity fields.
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
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Xform {
  float m[9];
  Vec3 t;
  void SetFromEuler(const Vec3* euler);   // 0x4f11a0
};

namespace gaia {
struct OrderFormAI {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  OrderFormAI(int a, int b, int c, Xform* d, int f, unsigned g);   // 0x5cdfd0
  void InitEntity(int a, int b, int c, int d, int e, int f, int g, int h);   // 0x5cd4a0
  int d[0xa0 / 4];
};
}

// FUNCTION: 005ce0a0
gaia::OrderFormAI* OrderFormAI_Create(int a, unsigned b, int c, const Vec3* pos, const Vec3* euler,
                                      int i0, int i1, int i2, int i3, int i4, int i5, int i6, int i7) {
  Xform x;
  x.SetFromEuler(euler);
  x.t.x = pos->x; x.t.y = pos->y; x.t.z = pos->z;
  gaia::OrderFormAI* o = new gaia::OrderFormAI(c, 1, 0, &x, a, b);
  o->InitEntity(i0, i1, i2, i3, i4, i5, i6, i7);
  return o;
}
