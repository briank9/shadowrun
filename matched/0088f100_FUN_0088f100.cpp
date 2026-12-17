// STATUS: 10.3% partial; see log
struct Src88f100 { int pad_0; int value; };
struct Obj88f100 {
  char pad_0[8];
  int v8;
  void Set(Src88f100* p);
};

// FUNCTION: 0088f100
void Obj88f100::Set(Src88f100* p) {
  v8 = p ? p->value : 0;
}
