// STATUS: MATCH
// DOES: [HUD] Sets the single player hint line with its time values; it stays until it is replaced.
// NAME: sr::HUDSinglePlayer::SetText
// Obj::Init: assign WS name (+0xb0) and vector (+0xb4), +0xc4 from src, time -1.0, zero/copy Vec4s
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
struct Src { int a; int v; };

struct Obj {
  char pad_0[0xb0];
  WS name;                 // +0xb0
  Vec44 list;              // +0xb4
  int vc4;                 // +0xc4
  char pad_c8[0xe0 - 0xc8];
  Vec4 ve0;                // +0xe0
  char pad_f0[0x100 - 0xf0];
  double t100;             // +0x100
  int pad_108[2];
  Vec4 v110;               // +0x110
  Vec4 v120;               // +0x120
  void Init(const WS& n, const Vec44& l, const Src* s);
};

// FUNCTION: 009026e0
void Obj::Init(const WS& n, const Vec44& l, const Src* s)
{
  name = n;
  list = l;
  if (s) vc4 = s->v; else vc4 = 0;
  t100 = -1.0;
  v110 = ZeroV4();
  v120 = ve0;
}
