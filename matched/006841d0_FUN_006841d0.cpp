// STATUS: MATCH
// DOES: [Containers] Runs the copy constructor of an object at a given address, unless the address is null.
struct Moniker {
  void ctor_dtor(int v);
};

// FUNCTION: 006841d0
void FUN_006841d0(Moniker* p, int v) {
  if (p) {
    p->ctor_dtor(v);
  }
}
