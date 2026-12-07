// STATUS: MATCH
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p);
};
// FUNCTION: 00843d60
InitObj* InitObj::InitWithParam(void* p) {
  a = p;
  b = 0;
  Reset();
  return this;
}
