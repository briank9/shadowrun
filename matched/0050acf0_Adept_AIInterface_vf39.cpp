// STATUS: MATCH
typedef char (__thiscall *VFn)(void*);

struct AIInterface {
  void** vftable;
  bool vf39();
};

// FUNCTION: 0050acf0
bool AIInterface::vf39() {
  char c = ((VFn)vftable[59])(this);
  return c != 0;
}
