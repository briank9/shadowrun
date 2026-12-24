// STATUS: MATCH
// DOES: [Weapons] Marks a weapon as ready to use or not; when it is put away its fire and spin effects end.
// NAME: sr::Weapon::SetActive
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Actor {
  char pad_0[0x425];
  bool f425;
  bool active;    // +0x426
  char pad_427[3];
  bool f42a;
  char pad_42b[2];
  bool f42d;
  char pad_42e[6];
  int f434;
  char pad_438[0x51c - 0x438];
  unsigned hdl;   // +0x51c
  float f520;
  void Effect_ResetAndApplyDuration();
  void Actor_SetActiveFlag(bool on);
};

// FUNCTION: 0088cff0
void Actor::Actor_SetActiveFlag(bool on) {
  active = on;
  if (!on) {
    if (Resolve(hdl) && f520 != 0.0f)
      f42d = true;
    Effect_ResetAndApplyDuration();
    f434 = 0;
    f425 = true;
    f42a = true;
  }
}
