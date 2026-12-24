// STATUS: MATCH
// DOES: [Network] Creates the empty list of those who want one kind of notice from LIVE.
// NAME: Netlib::NotificationCenter::Entry::Entry
struct Head2 {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  Head2* Init(int v);
};

// FUNCTION: 00637270
Head2* Head2::Init(int v) {
  this->f0 = v;
  Head2* a = (Head2*)((char*)this + 4);
  Head2* b = (Head2*)((char*)a + 0xc);
  a->f4 = (int)b;
  a->f8 = 0;
  b->f4 = 0;
  b->f8 = (int)a;
  a->f18 = 0;
  return this;
}
