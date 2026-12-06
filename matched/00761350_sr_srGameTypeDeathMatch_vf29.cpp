// STATUS: MATCH
struct srGameTypeDeathMatch {
  void** vftable;
  bool vf29(int param_2);
};

typedef char (__thiscall *CharFn)(void* self, int arg);

// FUNCTION: 00761350
bool srGameTypeDeathMatch::vf29(int param_2) {
  char r = ((CharFn)vftable[0x68 / 4])(this, param_2);
  return r == '\0';
}
