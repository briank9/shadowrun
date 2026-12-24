// STATUS: MATCH
// DOES: [HUD] Sets the single player hint line with its time values, two colours and how long it stays.
// NAME: sr::HUDSinglePlayer::SetTextTimed
// Obj::Reset: if the name changed stamp the time, assign name/list, copy values.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};
struct Vec44 { int d[4]; Vec44& operator=(const Vec44& o); };   // vector<E44>::operator= 0x902200
struct Vec4 { float x, y, z, w;
  Vec4(float a, float b, float c, float e) : x(a), y(b), z(c), w(e) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& ZeroV4() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }
struct Ustr { const wchar_t* data; };
bool Ustr_Compare(const Ustr& s, const wchar_t* other);    // 0x429800
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;                                      // 0x126deec
struct Src { float x; union { float y; int v; }; float z; float w; };

struct Obj {
  char pad_0[0xb0];
  WS name;                 // +0xb0
  Vec44 list;              // +0xb4
  int vc4;                 // +0xc4
  char pad_c8[0xf8 - 0xc8];
  double t0;               // +0xf8
  double t100;             // +0x100
  int pad_108[2];
  Vec4 v110;               // +0x110
  Vec4 v120;               // +0x120
  void Set(const WS& n, const Vec44& l, const Src* s, const Vec4* b, const Vec4* a, double t);
};

// FUNCTION: 009025e0
void Obj::Set(const WS& n, const Vec44& l, const Src* s, const Vec4* b, const Vec4* a, double t)
{
  if (Ustr_Compare(*(const Ustr*)&name, (const wchar_t*)n.s)) t0 = g_clock->now;
  name = n;
  list = l;
  if (s) vc4 = s->v; else vc4 = 0;
  t100 = t;
  v110 = *a;
  v120 = *b;
}
