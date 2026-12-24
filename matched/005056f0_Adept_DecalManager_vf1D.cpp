// STATUS: MATCH
// DOES: [Effects] Hands all decals to the renderer.
// NAME: Adept::DecalManager::Draw
// Adept::DecalManager::vf1D: looks up the decal slot, computes its pose, then (under the manager lock)
// notifies every registered object (vtable slot 0x48).
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Source;
struct Slot {
  bool Track_ComputeKeyframePose(Source* s, void* pose, int flag);
  void Obj_InitOnce(Source* s);
};
struct Source {
  Slot* Pool_AllocNextSlot(int id);
};
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Notify(Source* s, Slot* slot);
};

namespace Adept {
struct DecalManager {
  char pad_0[0x90];
  char pose_90[0x30];
  _CRITICAL_SECTION cs_c0;
  char pad_d8[4];
  Listener** objects;
  int objectCount;
  __forceinline void NotifyAll(Source* s, Slot* slot) {
    ScopedLock lock(&cs_c0);
    for (int i = 0; i < objectCount; i++)
      objects[i]->Notify(s, slot);
  }
  void vf1D(Source* s, int id, int unused);
};

// FUNCTION: 005056f0
void DecalManager::vf1D(Source* s, int id, int unused) {
  Slot* slot = s->Pool_AllocNextSlot(id);
  if (slot != 0 && slot->Track_ComputeKeyframePose(s, pose_90, 0)) {
    slot->Obj_InitOnce(s);
    NotifyAll(s, slot);
  }
}
}
