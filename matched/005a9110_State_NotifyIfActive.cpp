// STATUS: MATCH
// DOES: [AI] Puts an encounter, a platoon or a squad to sleep for a mission script.
// NAME: gaia::Action_Encounter::PutGroupToSleep
struct Obj {
  void (__thiscall **vt)(Obj*);
};

struct State {
  Obj* CheckStateAndDispatch();
  int LazyHandleFromLookup();
  bool NotifyIfActive();
};

// FUNCTION: 005a9110
bool State::NotifyIfActive() {
  Obj* o = CheckStateAndDispatch();
  switch (LazyHandleFromLookup()) {
  case 5:
    ((void (__thiscall*)(Obj*))o->vt[0x53])(o);
    break;
  case 6:
    ((void (__thiscall*)(Obj*))o->vt[0x53])(o);
    break;
  case 7:
    ((void (__thiscall*)(Obj*))o->vt[0x53])(o);
    break;
  }
  return true;
}
