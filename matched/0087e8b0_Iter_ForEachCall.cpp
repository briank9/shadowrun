// STATUS: MATCH
// DOES: [Magic] Tells all listeners of a magic that it has ended, for its network updates.
// NAME: sr::Magic::NotifyListenersFinish
struct Iter {
  void* pad;
  unsigned* cur;
  unsigned* end;
};
struct Slot { void Setup(struct Obj* o, unsigned char c); };  // 0x982540
struct Obj {
  char pad_0[0xb8];
  unsigned char b8;
  char pad_b9[7];
  char list[4];  // +0xc0
  void Range(Iter* it);  // 0x87e4d0 (on list)
  void Run();
};
struct List { void Range(Iter* it); };
struct Obj2 {
  char pad_0[0xb8];
  unsigned char b8;
  char pad_b9[7];
  List l;
  void Run();
};
// FUNCTION: 0087e8b0
void Obj2::Run() {
  Iter it;
  l.Range(&it);
  unsigned* p = it.cur;
  unsigned* e = it.end;
  while (p != e) {
    unsigned* q = p;
    p++;
    Slot* s = (Slot*)*q;
    s->Setup((Obj*)this, b8);
  }
}