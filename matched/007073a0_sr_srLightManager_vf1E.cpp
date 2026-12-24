// STATUS: MATCH
// DOES: [Lights] Lights one object just before it is drawn: map parts with baked lighting only get their place in the light map; for all others the nearest lights are chosen, sorted and sent to the graphics card.
// NAME: sr::srLightManager::ApplyObjectLighting
struct CRITICAL_SECTION_ { int d[6]; long cnt; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct ReadLock {
  CRITICAL_SECTION_* cs;
  ReadLock(CRITICAL_SECTION_* c) { cs = c; EnterCriticalSection(c); InterlockedIncrement(&c->cnt); }
  ~ReadLock() { InterlockedDecrement(&cs->cnt); LeaveCriticalSection(cs); }   // 0x4eac50
};

struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct Entry {
  unsigned flags;
  bool Bit(int n) const { return ((flags >> n) & 1) != 0; }
  char pad4[0x94 - 4];
  int f94;
  char pad98[0xf0 - 0x98];
};

struct Ent {
  char pad0[0x70];
  int f70;
  char pad74[0xe8 - 0x74];
  int fe8;
  int pad_ec;
  int ff0;
};

struct Actor {
  char pad0[0x210];
  Ent* ent;                 // +0x210
  char pad214[0x2c4 - 0x214];
  int f2c4;
  int pad2c8;
  int f2cc;
  int f2d0;
  int pad2d4;
  __int64 f2d8;
};
struct Info {
  char pad0[0x74];
  int h;                    // +0x74
};
struct Sink { void Send(Actor* a, int id, Vec4* v); };   // 0x5525d0

bool __stdcall IsBusy(int h);                             // 0x7a5fc0

namespace sr {
struct srLightManager {
  char pad0[0x10c];
  Entry* table;                    // +0x10c
  char pad110[0x250 - 0x110];
  CRITICAL_SECTION_ cs;            // +0x250
  char pad26c[0x2c0 - 0x26c];
  bool busy;              // +0x2c0
  bool Busy() const { return busy; }
  void Query(int a, int b, int c, __int64 d, Vec4* out);  // 0x7002a0
  bool Check(Actor* a, Info* b, Sink* c);                 // 0x701f40
  void Apply(Actor* a, Ent* e, int f0, Info* b, int e8, int* p70, int one);   // 0x701750
  void Notify(Actor* a, Info* b, Sink* c, Ent* e, int one);                   // 0x7066b0
  void vf1E(Actor* a, Info* b, Sink* c);
};

// FUNCTION: 007073a0
void srLightManager::vf1E(Actor* a, Info* b, Sink* volatile c) {
  int h = b->h;
  if (!(h & 0x80000000) && !Busy() && !IsBusy(h)) {
    ReadLock lock(&cs);
    if (table[h & 0xffff].Bit(9) && table[h & 0xffff].f94 != -1 && a->f2d0 != -1 && a->f2d8 != 0 && table[h & 0xffff].Bit(2) && table[h & 0xffff].Bit(5)) {
      Vec4 v;
      Query(a->f2c4, a->f2cc, a->f2d0, a->f2d8, &v);
      c->Send(a, 0x11f, &v);
      return;
    }
  }
  if (Check(a, b, c)) {
    Apply(a, a->ent, a->ent->ff0, b, a->ent->fe8, &a->ent->f70, 1);
    Notify(a, b, c, a->ent, 1);
  }
}
}
