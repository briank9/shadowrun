// STATUS: 74.6% virtual dispatch loop; original loads the vtable into edx and calls edx, ours goes through eax
// FLAGS: /O2 /Gy
struct Ref {
  char pad_0[4];
  signed char idx;
};

struct Pair {
  Ref* a;
  Ref* b;
};

struct Holder {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void Dispatch(Pair* p);
};

struct Table {
  Holder* slots[64];
  void DispatchEntriesVirtual(Pair* p, int count);
};

// FUNCTION: 00bdbf20
void Table::DispatchEntriesVirtual(Pair* p, int count) {
  int i = count;
  i--;
  if (i >= 0) {
    do {
      int ia = p->a->idx;
      int ib = p->b->idx;
      Holder* h = slots[ib + ia * 8];
      h->Dispatch(p);
      p = p + 1;
      i--;
    } while (i >= 0);
  }
}
