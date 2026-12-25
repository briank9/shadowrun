// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then finishes the step of this class.
// gaia::Encounter::vf32: calls the AI base method, then virtual slot 0x108 on this, and returns true.
struct AI {
  void** vftable;
  void BaseVf32();
};

struct Encounter : AI {
  char vf32();
};

typedef void (__thiscall *VoidFn)(void*);

// FUNCTION: 008434f0
char Encounter::vf32() {
  BaseVf32();
  ((VoidFn)(*(void***)this)[0x108 / 4])(this);
  return 1;
}
