// STATUS: MATCH
// DOES: [Containers] Starts a walk through a list of object references: stores the list, clears the position and goes to the first object that exists.
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p);
};
// FUNCTION: 008d4460
InitObj* InitObj::InitWithParam(void* p) {
  a = p;
  b = 0;
  Reset();
  return this;
}
