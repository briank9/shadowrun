// STATUS: MATCH
// DOES: [Effects] Hands all groups of tracer and beam lines to the renderer.
// NAME: sr::SegmentManager::SubmitDraw
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Track;
struct Slot {
  bool Compute(Track* t, void* pose, int z);
  void Init(Track* t);
};
struct Track {
  Slot* Alloc(int id);
};
struct Seg {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Apply(Track* t, Slot* s);
};

namespace sr {
struct SegmentManager {
  char pad_4[0x8c];
  char pose[0x30];               // 0x90
  _CRITICAL_SECTION cs;          // 0xc0
  char pad_d8[4];
  Seg** objects;                 // 0xdc
  int objectCount;               // 0xe0
  virtual void vf1D(Track* t, int id, int unused);
};

// FUNCTION: 00887050
void SegmentManager::vf1D(Track* t, int id, int unused)
{
  Slot* s = t->Alloc(id);
  if (s == 0) return;
  if (!s->Compute(t, pose, 0)) return;
  s->Init(t);
  ScopedLock lock(&cs);
  int n = objectCount;
  for (int i = 0; i < n; i++)
    objects[i]->Apply(t, s);
}
}
