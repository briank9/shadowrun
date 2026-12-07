// STATUS: MATCH
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p);
};
// FUNCTION: 00586c70
InitObj* InitObj::InitWithParam(void* p) {
  a = p;
  b = 0;
  Reset();
  return this;
}
