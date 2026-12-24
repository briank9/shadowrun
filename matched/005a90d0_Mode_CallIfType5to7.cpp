// STATUS: MATCH
// DOES: [AI] Wakes up an encounter, a platoon or a squad for a mission script.
// NAME: gaia::Action_Encounter::WakeGroup
// ported from sister 005a9110 (switch with three identical cases; vtable slot 0x52 instead of 0x53)
struct Obj {
  void (__thiscall **vt)(Obj*);
};

struct State {
  Obj* CheckStateAndDispatch();
  int LazyHandleFromLookup();
  bool CallIfType5to7();
};

// FUNCTION: 005a90d0
bool State::CallIfType5to7() {
  Obj* o = CheckStateAndDispatch();
  switch (LazyHandleFromLookup()) {
  case 5:
    ((void (__thiscall*)(Obj*))o->vt[0x52])(o);
    break;
  case 6:
    ((void (__thiscall*)(Obj*))o->vt[0x52])(o);
    break;
  case 7:
    ((void (__thiscall*)(Obj*))o->vt[0x52])(o);
    break;
  }
  return true;
}
