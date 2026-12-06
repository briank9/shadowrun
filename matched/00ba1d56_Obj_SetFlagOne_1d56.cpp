// STATUS: MATCH
// FUNCTION: 00ba1d56
struct Obj {
  char pad_0[8];
  int f8;
};

// FUNCTION: 00ba1d56
int __stdcall Obj_SetFlagOne_1d56(Obj* p) {
  p->f8 = 1;
  return 0;
}
