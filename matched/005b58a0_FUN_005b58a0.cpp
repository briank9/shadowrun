// STATUS: MATCH
// Twin of 005b5ef0 with one extra (unused) stack argument: ret 8.
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p);
  InitObj* InitWithParam2(void* p, int unused);
};
// FUNCTION: 005b58a0
InitObj* InitObj::InitWithParam2(void* p, int unused) {
  a = p;
  b = 0;
  Reset();
  return this;
}
