// STATUS: MATCH
// DOES: [Containers] Starts a walk through a list of object references: stores the list, clears the position and goes to the first object that exists.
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
