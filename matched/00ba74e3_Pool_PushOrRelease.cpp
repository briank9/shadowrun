// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int h);
struct Pool {
  int slots[100];
  unsigned count;
  void PushOrRelease(int h);
};

// FUNCTION: 00ba74e3
void Pool::PushOrRelease(int h) {
  if (h != 0) {
    unsigned* c = &count;
    if (*c < 100) {
      slots[*c] = h;
      *c = *c + 1;
    } else {
      SafeFree_Object(h);
    }
  }
}
