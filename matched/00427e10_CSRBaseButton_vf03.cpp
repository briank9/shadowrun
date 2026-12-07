// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /EHsc /arch:SSE2
struct Inner {
  void Fn(unsigned int v);
};

struct CSRBaseButton {
  char pad_0[8];
  Inner inner;
  int vf03_dup(unsigned int* a, int* b);
};

// FUNCTION: 00427e10
int CSRBaseButton::vf03_dup(unsigned int* a, int* b) {
  inner.Fn(*a);
  *b = 1;
  return 0;
}
