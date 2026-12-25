// STATUS: MATCH (automatch: twin of 004ec080)
// DOES: [Containers] Starts a walk through a list of object references: stores the list, clears the position and goes to the first object that exists.
struct InitObj {
  void* a;
  void* b;
  void Reset();
  InitObj* InitWithParam(void* p);
};
// FUNCTION: 004ed230
InitObj* InitObj::InitWithParam(void* p) {
  a = p;
  b = 0;
  Reset();
  return this;
}
