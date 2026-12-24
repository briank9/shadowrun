// STATUS: MATCH
// DOES: [Lights] Removes a light from the level: takes it out of all lists, frees its shadow slot, forgets it when it was the current one, and releases it.
// NAME: sr::srLightManager::RemoveLight
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);

struct Lock {
  CRITICAL_SECTION_* cs;
  Lock(CRITICAL_SECTION_* c) { cs = c; EnterCriticalSection(c); }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct Owner { bool Has(int k); };                        // 0x488ca0
extern int g_0195793c;

struct Light {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
  int pad4;
  Owner* owner;        // +0x8
  char padc[0x84 - 0xc];
  unsigned flags;      // +0x84
  char pad88[0x264 - 0x88];
  int type;            // +0x264
  bool IsA();          // 0x548c00
  bool IsB();          // 0x548160
};

struct Ptr {
  Light* p;
  Ptr& operator=(const Ptr& o) { p = o.p; return *this; }
};
struct PtrVec {
  int count;
  int reserved;
  Ptr* data;
  __forceinline int IndexOf(Light* l) const {
    for (int i = 0; i < count; i++)
      if (data[i].p == l) return i;
    return -1;
  }
};

namespace sr {
struct srLightManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Detach(Light* l);                          // 0x10
  char pad4[0x5c - 4];
  char* slots;                     // +0x5c
  char pad60[0x100 - 0x60];
  bool dirty;                      // +0x100
  char pad101[0x26c - 0x101];
  CRITICAL_SECTION_ cs;            // +0x26c
  char pad284[0x2c4 - 0x284];
  float f2c4;                      // +0x2c4
  int pad2c8;
  Light* cur;                      // +0x2cc
  PtrVec lights;                   // +0x2d0
  char pad2dc[0x2e0 - 0x2dc];
  PtrVec vecA;                     // +0x2e0
  char pad2ec[0x310 - 0x2ec];
  PtrVec vecB;                     // +0x310
  void RemoveA(int idx);           // 0x6fcf90
  void RemoveB(int idx);           // 0x6fd030
  void ClearSlot(Light* l);        // 0x6fe860
  void RemoveC(Light* l);          // 0x701440
  void vf15(Light* l);
};

// FUNCTION: 00701480
void srLightManager::vf15(Light* l) {
  Lock lock(&cs);
  if (cur == l) {
    cur = 0;
    f2c4 = 0.0f;
  }
  if (l->flags & 0x800) dirty = true;
  if (l->owner->Has(g_0195793c) && (l->flags & 0x1000)) RemoveC(l);
  if (l->flags & 0x4000) RemoveA(vecA.IndexOf(l));
  if (l->IsA()) RemoveB(vecB.IndexOf(l));
  if (l->IsB()) {
    unsigned k = l->type - 15;
    if (k <= 1) {
      slots[k] = 0;
      ClearSlot(l);
    }
  }
  Detach(l);
  int i = lights.IndexOf(l);
  if (i >= 0 && i < lights.count) {
    PtrVec* v = &lights;
    for (; i < v->count - 1; i++) v->data[i] = v->data[i + 1];
    v->count--;
    l->Release();
  }
}
}
