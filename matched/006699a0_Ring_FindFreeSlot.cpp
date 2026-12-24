// STATUS: MATCH
// DOES: [Network] Tells whether any message piece still waits to be sent.
// NAME: Netlib::OutboundFragmentQueue::HasWaiting
struct Slot {
  char pad_0[0x30];
  int a;
  int b;
};
struct Ring {
  int pad_0;
  unsigned end;
  unsigned begin;
  Slot* s[1024];
  bool Ring_FindFreeSlot();
};
// FUNCTION: 006699a0
bool Ring::Ring_FindFreeSlot() {
  unsigned i = begin;
  bool found = false;
  while (i != end && !found) {
    Slot* p = s[i];
    found = false;
    if (p != 0 && p->a == 0 && p->b == (int)0x80000000) found = true;
    i = (i + 1) & 0xfff;
  }
  return found;
}
