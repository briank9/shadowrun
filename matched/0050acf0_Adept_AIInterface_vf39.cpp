// STATUS: MATCH
// DOES: [AI] Returns 1 when virtual function 59 of the object returns true, else zero; virtual function 57 of the classes the AI can see.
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
