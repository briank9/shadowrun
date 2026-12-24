// STATUS: MATCH
// DOES: [Network] Creates the object that hands out the notices from LIVE.
// NAME: Netlib::NotificationCenter::NotificationCenter
struct Head {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  Head* InitGlobalHead();
};

extern Head* g_listHead;

// FUNCTION: 006372a0
Head* Head::InitGlobalHead() {
  Head* a = (Head*)((char*)this + 4);
  Head* b = (Head*)((char*)a + 0xc);
  a->f4 = (int)b;
  a->f8 = 0;
  b->f4 = 0;
  b->f8 = (int)a;
  a->f18 = 0;
  g_listHead = this;
  this->f0 = 0;
  return this;
}
