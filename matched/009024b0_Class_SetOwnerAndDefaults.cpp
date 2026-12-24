// STATUS: MATCH
// DOES: [HUD] Sets the single player hint line with its time values and a colour.
// NAME: sr::HUDSinglePlayer::SetTextWithColor
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};

struct Vec4 {
  float x, y, z, w;
  Vec4() {}
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

inline const Vec4& ZeroVec4() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }

struct Vec44 { int d[4]; void AssignFrom(const void* src); };   // 0x902200

struct Src { int pad; int v; };

struct Class {
  char pad_0[0xb0];
  WS owner;          // +0xb0
  Vec44 m;           // +0xb4
  int v;             // +0xc4
  char pad_c8[0x38];
  double t;          // +0x100
  char pad_108[8];
  Vec4 a;            // +0x110
  Vec4 b;            // +0x120
  void SetOwnerAndDefaults(const WS& o, const void* m2, Src* s, const Vec4& c);
};

// FUNCTION: 009024b0
void Class::SetOwnerAndDefaults(const WS& o, const void* m2, Src* s, const Vec4& c)
{
  owner = o;
  m.AssignFrom(m2);
  if (s) v = s->v; else v = 0;
  t = -1.0;
  a = ZeroVec4();
  b = c;
}
