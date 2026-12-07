// STATUS: 93.5% the 3 missing bytes are the final ret 4 (check.py stops at 43 bytes: src/Shadowrun_exe_functions.tsv has a bogus Stub_NoOpB entry at 0x00640061); the code bytes all match
// Message_ForwardVf01_Route
struct Msg {
  int pad_0;
  int f4;
  char pad_8[8];
  void* sub;                       // +0x10
  void vf01(Msg* p);
  void CleanupB(void* s);
  void ResetA(void* s);
  void Route(Msg* p);
  void* SubPtr() { return &sub; }
};

// FUNCTION: 00640040
void Msg::Route(Msg* p) {
  vf01(p);
  bool two = p->f4 == 2;
  void* s = SubPtr();
  if (two) {
    p->CleanupB(s);
    return;
  }
  p->ResetA(s);
}
