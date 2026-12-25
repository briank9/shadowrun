// STATUS: MATCH
// DOES: [Containers] Starts a walk through a list of object references: stores the list, clears the position and goes to the first object that exists.
// Same shape as 008d4460 (InitWithParam), but the callee takes a second, unused argument (ret 8).
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p, int unused);
};
// FUNCTION: 00540a50
InitObj* InitObj::InitWithParam(void* p, int unused) {
  a = p;
  b = 0;
  Reset();
  return this;
}
