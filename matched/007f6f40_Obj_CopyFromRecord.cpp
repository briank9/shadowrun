// STATUS: MATCH
// DOES: [Effects] Sets up an emitter, which plays an effect at a place in the level again and again, from its record.
// NAME: sr::srEmitter::InitFromPlacement
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct Record {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual const WS& Name();
  int pad_4[3];
  float f[8];      // +0x10
  int i30;         // +0x30
  int i34;         // +0x34
  char c38;        // +0x38
  char c39;        // +0x39
};

struct Obj;
struct ObjRegistry { void InsertUnderLock(Obj* o); };   // 0x4b7f90
extern ObjRegistry* g_registry;

struct Obj {
  char pad_0[0x18];
  double time;     // +0x18
  char c20;        // +0x20
  char c21;        // +0x21
  WS name;         // +0x24
  float f[8];      // +0x28
  int i48;         // +0x48
  int i4c;         // +0x4c
  void CopyFromRecord(Record* r);
};

// FUNCTION: 007f6f40
void Obj::CopyFromRecord(Record* r)
{
  time = g_clock->now;
  c20 = r->c38;
  name = r->Name();
  f[0] = r->f[0];
  f[1] = r->f[1];
  f[2] = r->f[2];
  f[3] = r->f[3];
  f[4] = r->f[4];
  f[5] = r->f[5];
  f[6] = r->f[6];
  f[7] = r->f[7];
  i48 = r->i30;
  i4c = r->i34;
  c21 = r->c39;
  g_registry->InsertUnderLock(this);
}
