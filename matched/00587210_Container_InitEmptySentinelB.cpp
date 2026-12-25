// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list: gets its start entry, sets the count to zero and the value at offset 0xc to -1.
// FLAGS: /O2 /Gy
void* Node_AllocSentinel();

struct Container {
  int f0;
  void* f4;
  int f8;
  int fc;
  Container* InitEmptySentinel();
};

// FUNCTION: 00587210
Container* Container::InitEmptySentinel() {
  f4 = Node_AllocSentinel();
  f8 = 0;
  fc = -1;
  return this;
}
