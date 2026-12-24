// STATUS: MATCH
// DOES: [Lights] Destructor of the baked lighting data of a level.
// NAME: sr::LightingEnv::~LightingEnv
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_heap;                                   // 0x11e86d8
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

namespace sr {
struct LightingBase { LightingBase(int a); virtual ~LightingBase(); int f4; int f8; };   // dtor 0x46dee0
struct Item { int a, b; ~Item(); };                                    // 0x7a3c20
struct __declspec(align(16)) Rec { int d[16]; ~Rec(); };               // 0x705830
template<class T> struct Arr { T* p; int n; ~Arr() { delete[] p; } };
struct Buf { void* p; int n; };
template<class T> struct PArr { T* p; int n; };
struct Sub50 { int d[10]; void Free(); };                                 // 0x7a3c60
struct LightingEnv : LightingBase {
  Arr<Rec> records;      // +0xc
  PArr<Item> items;       // +0x14
  Buf buf1c;       // +0x1c
  Buf buf24;       // +0x24
  float f2c, f30, f34, f38, f3c, f40;
  float v44[3];
  Sub50 s50;             // +0x50
  LightingEnv(int a);
  virtual ~LightingEnv();
};
// FUNCTION: 007a4cb0 ??1LightingEnv@sr@@UAE@XZ
LightingEnv::~LightingEnv() {
  s50.Free();
  if (buf24.p) Mem_FreeOrRelease(buf24.p, g_heap);
  if (buf1c.p) Mem_FreeOrRelease(buf1c.p, g_heap);
  delete[] items.p;
}
}
