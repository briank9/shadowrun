// STATUS: MATCH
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
