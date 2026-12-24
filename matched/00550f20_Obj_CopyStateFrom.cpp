// STATUS: MATCH
// DOES: [Rendering] Copies the values of a surroundings picture for reflections.
// NAME: Elemental::EnvMap::CopyFrom
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Mat34 { float m[36]; Mat34& operator=(const Mat34& o); };
struct HRef { unsigned h; HRef& operator=(const HRef& o); };

struct Obj {
  char pad_0[0x10];
  int f10;               // +0x10
  char pad_14[0x2c];
  float a[11];           // +0x40
  char pad_6c[0x24];
  Mat34 xf;              // +0x90
  float b[11];           // +0x120 .. +0x148
  char pad_14c[4];
  int f150;              // +0x150
  HRef h154;             // +0x154
  int f158;              // +0x158
  int f15c;              // +0x15c
  WS name;               // +0x160
  void SetTransform(Mat34* m);
  void CopyStateFrom(const Obj& o);
};

// FUNCTION: 00550f20
void Obj::CopyStateFrom(const Obj& o)
{
  f150 = o.f150;
  b[0] = o.b[0]; b[1] = o.b[1]; b[2] = o.b[2]; b[3] = o.b[3];
  b[4] = o.b[4]; b[5] = o.b[5]; b[6] = o.b[6]; b[7] = o.b[7];
  b[8] = o.b[8]; b[9] = o.b[9]; b[10] = o.b[10];
  f10 = o.f10;
  xf = o.xf;
  SetTransform(&xf);
  a[0] = o.a[0]; a[1] = o.a[1]; a[2] = o.a[2]; a[3] = o.a[3];
  a[4] = o.a[4]; a[5] = o.a[5]; a[6] = o.a[6]; a[7] = o.a[7];
  a[8] = o.a[8]; a[9] = o.a[9]; a[10] = o.a[10];
  h154 = o.h154;
  f158 = o.f158;
  f15c = o.f15c;
  name = o.name;
}
