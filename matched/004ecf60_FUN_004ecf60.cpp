// STATUS: MATCH
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p, int unused);
};
// FUNCTION: 004ecf60
InitObj* InitObj::InitWithParam(void* p, int unused) {
  a = p;
  b = 0;
  Reset();
  return this;
}
