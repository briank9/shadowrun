// STATUS: MATCH
// FLAGS: /O2 /Gy
void* Node_AllocSentinel();

struct Container {
  int f0;
  void* f4;
  int f8;
  int fc;
  Container* InitEmptySentinel();
};

// FUNCTION: 004f7fb0
Container* Container::InitEmptySentinel() {
  f4 = Node_AllocSentinel();
  f8 = 0;
  fc = -1;
  return this;
}
