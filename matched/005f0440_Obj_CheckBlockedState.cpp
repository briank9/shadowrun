// STATUS: 52.0% compiler emits xor eax,eax and cmp [..],al (reuses a zeroed al) where the original does cmp [..],0 and reloads kind into edx
struct A {
  char pad_0[0x558];
  char f558;
};

struct B {
  char pad_0[0xa60];
  char fa60;
};

struct Obj {
  int kind;
  char pad_0[0x74 - 4];
  B* f74;
  B* f78;
  A* f7c;
  bool CheckBlockedState();
};

// FUNCTION: 005f0440
bool Obj::CheckBlockedState() {
  if (f7c->f558 != 0) {
    return true;
  }
  int k = kind;
  if (k == 6) {
    return f78->fa60 != 0;
  }
  return f74->fa60 != 0;
}
