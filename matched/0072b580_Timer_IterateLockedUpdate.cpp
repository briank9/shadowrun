// STATUS: MATCH
// DOES: [Rendering] Mixes all running picture effects of the camera into the colour settings of the frame.
// NAME: sr::srMultipassCamera::BlendTonemapEvents
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Anim { void BlendPoseFrames(int a, float t); };
struct HandleEntry { Anim* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Anim* Resolve(volatile HandleEntry* q, const unsigned& h) {
  Anim* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Item {
  char pad_0[0x74];
  float f74;
  float f78;
  char pad_7c[0xe4 - 0x7c];
  unsigned h;
};

struct List { int d[3]; };

struct __declspec(align(8)) IdIter {
  List* list;
  void* it;
  IdIter(List* l) : list(l), it(0) {}
  IdIter* Begin();       // 0x4f78a0
  Item* AdvanceValid();  // 0x4f7bb0
  void Next();           // 0x4f7b00
};

extern const float g_eps;

struct Timer {
  char pad_0[0x478];
  List list;               // +0x478
  char pad_484[0x488 - 0x484];
  _CRITICAL_SECTION cs;    // +0x488
  void IterateLockedUpdate(int a);
};

// FUNCTION: 0072b580
void Timer::IterateLockedUpdate(int a) {
  ScopedLock lock(&cs);
  IdIter it(&list);
  it.Begin();
  Item* t;
  while ((t = it.AdvanceValid()) != 0) {
    it.Next();
    Anim* o = Resolve(&g_HandleTable[t->h & 0xffff], t->h);
    if (o) {
      float d = t->f74;
      if (!(d > g_eps)) d = 1.0f;
      o->BlendPoseFrames(a, (float)((double)t->f78 / d));
    }
  }
}
