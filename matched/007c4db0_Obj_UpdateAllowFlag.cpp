// STATUS: MATCH
// DOES: [HUD] Opens or closes the selection wheel, when the game type allows it.
// NAME: sr::humanPlayer::SetWheelOpen
// Obj_UpdateAllowFlag: clear the allow flag when any check fails, store it at +0x67c, then notify the owner object
// resolved through the global handle table.
struct Target {
  void Dispatch(bool a);
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd {
  unsigned h;
  __forceinline Target* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct Obj;
struct World {
  char pad_4[0x388];
  char b38c;
  char b38d;
  virtual void v000();
};
extern World* g_world;

struct Obj {
  char pad_0[0x67c];
  bool allow;
  char b67d;
  char pad_67e[0x12];
  Hnd owner;
  bool Query();
  void UpdateAllowFlag(bool a);
};

typedef bool (__thiscall* CheckFn)(World*, Obj*);

// FUNCTION: 007c4db0
void Obj::UpdateAllowFlag(bool a) {
  if (a && Query()) a = false;
  World* w = g_world;
  if (w->b38c || w->b38d) a = false;
  if (!((CheckFn)(*(void***)w)[0x24c / 4])(w, this)) a = false;
  if (b67d) a = false;
  allow = a;
  Target* t = owner.Get();
  if (t) t->Dispatch(a);
}
