// STATUS: MATCH
struct A {
  char pad_0[0x558];
  char f558;
};

struct B {
  char pad_0[0xa60];
  char fa60;
};

struct Obj {
  volatile int kind;
  char pad_0[0x74 - 4];
  B* f74;
  B* f78;
  A* f7c;
  bool CheckBlockedState();
};

// FUNCTION: 005f0440
bool Obj::CheckBlockedState() {
  if (f7c->f558) return true;
  B* b;
  if (kind == 6) b = f78; else b = f74;
  return b->fa60;
}
