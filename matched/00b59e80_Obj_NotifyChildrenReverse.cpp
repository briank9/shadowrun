// STATUS: MATCH
// DOES: [Physics] Calls the second function of every listener with two values, last one first.
// NAME: hkCharacterProxy_fireConstraintsProcessed_00b59e80
typedef void (__thiscall *NotifyFn)(void* self, int a, int b);

struct Parent {
  char pad_0[0x80];
  void** kids;                                         // +0x80
  int count;                                           // +0x84
  void NotifyChildrenReverse(int a, int b);
};

// FUNCTION: 00b59e80
void Parent::NotifyChildrenReverse(int a, int b) {
  for (int i = count - 1; i >= 0; --i) {
    void* c = kids[i];
    ((NotifyFn)((void**)*(void***)c)[1])(c, a, b);
  }
}
