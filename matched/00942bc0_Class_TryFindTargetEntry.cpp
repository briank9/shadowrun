// STATUS: MATCH
// DOES: [Weapons] A character starts to throw something from a given group, when it is free to do so and has one.
// NAME: sr::Biped::StartThrowItem
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target;
struct HRef {
  unsigned h;
  Target* Handle_GetValueIfValid();     // 0x8159d0
};
struct HList { HRef* data; int count; };

struct PtrHolder {
  int v;
  void Ptr_SetFromParamField4(Target* t);   // 0x8159b0
};

struct Entry {
  char pad_0[0x70];
  float f70;
  bool Class_IsStateSeven();            // 0x8c1450
};

struct Buffer {
  Entry* Handle_LookupEntry();          // 0x7aba60
};

struct Unit {
  char pad_0[0x1c];
  unsigned handle;                      // +0x1c
  char pad_20[0x86c - 0x20];
  HList* lists;                         // +0x86c
  int listCount;                        // +0x870
  float f874;                           // +0x874
  PtrHolder target;                     // +0x878
  char pad_87c[0x984 - 0x87c];
  float f984;                           // +0x984
  char pad_988[0xcd0 - 0x988];
  float fcd0;                           // +0xcd0

  bool Obj_IsValueBelowThreshold(Obj* o);   // 0x8dc7e0
  bool Obj_CheckHandleCode33();             // 0x7adb30
  void Obj_UpdateStateSlot();               // 0x9429c0
  Buffer* Calc_SelectBufferAddr();          // 0x964ba0
  void Obj_ResetPlayFlags();                // 0x940150
  void Session_RefreshPlayerState();        // 0x93fb00
  bool TryFindTargetEntry(int idx);
};

// FUNCTION: 00942bc0
bool Unit::TryFindTargetEntry(int idx)
{
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!(fcd0 > 0.0f) && !Obj_IsValueBelowThreshold(o) && !(f984 > 0.05000000074505806) && !Obj_CheckHandleCode33()) {
    Obj_UpdateStateSlot();
    Entry* e = Calc_SelectBufferAddr()->Handle_LookupEntry();
    if (e && e->Class_IsStateSeven()) return false;
    if (idx >= 0 && idx < listCount) {
      HList* l = &lists[idx];
      int n = l->count;
      for (int i = 0; i < n; i++) {
        Target* t = l->data[i].Handle_GetValueIfValid();
        if (t) {
          Obj_ResetPlayFlags();
          Session_RefreshPlayerState();
          target.Ptr_SetFromParamField4(t);
          f874 = e->f70;
          return true;
        }
      }
      return false;
    }
  }
  return false;
}
