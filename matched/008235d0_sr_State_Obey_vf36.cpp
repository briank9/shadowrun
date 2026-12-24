// STATUS: MATCH
// DOES: [AI] Starts following orders with the first one of the list.
// NAME: sr::State_Obey::Enter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS(const wchar_t* str);   // 0x467320
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

namespace sr { struct State_Obey; }
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void OnStart(void* b, sr::State_Obey* s);   // +0x38
};
struct VecIdx { Listener* GetAtIndexOrNull(int idx); };
struct Releasable {
  virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
  virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
  virtual void r08(); virtual void r09(); virtual void r0a(); virtual void r0b();
  virtual void r0c(); virtual void r0d(); virtual void r0e(); virtual void r0f();
  virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13();
  virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
  virtual void r18(); virtual void r19(); virtual void r1a(); virtual void r1b();
  virtual void r1c(); virtual void r1d(); virtual void r1e(); virtual void r1f();
  virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23();
  virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27();
  virtual void r28(); virtual void r29(); virtual void r2a(); virtual void r2b();
  virtual void r2c(); virtual void r2d(); virtual void r2e(); virtual void r2f();
  virtual void r30(); virtual void r31(); virtual void r32(); virtual void r33();
  virtual void r34(); virtual void r35(); virtual void r36();
  virtual void Release();   // +0xdc
};

struct Bot { char pad_0[0x4a4]; unsigned f4a4; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveA(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* ResolveR(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  unsigned h;   // +0x20
  void vf36();
};
}

namespace sr {
struct State_Obey : gaia::State_nullLower {
  char pad_24[0x40 - 0x24];
  volatile unsigned target;     // +0x40
  int index;           // +0x44
  char pad_48[4];
  Releasable* volatile a;       // +0x4c
  Releasable* volatile b;       // +0x50
  void vf36();
};

// FUNCTION: 008235d0
void State_Obey::vf36()
{
  gaia::State_nullLower::vf36();
  Bot* bot = (Bot*)ResolveA(&g_HandleTable[h & 0xffff], h);
  target = bot->f4a4;
  index = 0;
  Releasable* ra = a;
  if (ra != 0) ra->Release();
  Releasable* rb = b;
  if (rb != 0) rb->Release();
  b = 0;
  a = 0;
  VecIdx* v = (VecIdx*)ResolveR(&g_HandleTable[target & 0xffff], target);
  Listener* l = v->GetAtIndexOrNull(index);
  { WS msg(L"starting next obey command"); }
  l->OnStart(bot, this);
}
}
