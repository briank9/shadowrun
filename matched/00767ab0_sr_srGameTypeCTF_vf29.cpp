// STATUS: MATCH
// DOES: [Core] Returns the opposite of the answer of virtual function 26 of the object to the same question.
struct srGameTypeDeathMatch {
  void** vftable;
  bool vf29(int param_2);
};

typedef char (__thiscall *CharFn)(void* self, int arg);

// FUNCTION: 00767ab0
bool srGameTypeDeathMatch::vf29(int param_2) {
  char r = ((CharFn)vftable[0x68 / 4])(this, param_2);
  return r == '\0';
}
