// STATUS: MATCH
// DOES: [AI] Checks whether a jump from one place to another works out, and returns how far and how steep it is.
// NAME: gaia::AIMap::Data::CanJump
// Cmp_ContactTimeFromEvents: resolves two event handles into locations (0x5dc540), and if both are valid calls
// the contact-time compare (0x5de8f0) on the element of the first location's block.
struct Loc {
  int block;                                         // +0
  int index;                                         // +4
  int pad_8[6];
  Loc();                                             // 0x5e6e40
};
void Event_DispatchIfListening(int h, Loc* out, int ctx); // 0x5dc540

struct Elem {
  bool ContactTime(Loc* a, Loc* b, int p4, int p5, int p6, int p7, int p8); // 0x5de8f0
  int pad[0x10];
};
struct Block {
  int base;
  int n;
};

struct Cmp {
  int pad_0[0xc];
  Block blocks[1];                                   // +0x30
  bool ContactTimeFromEvents(int h1, int h2, int ctx, int p4, int p5, int p6, int p7, int p8);
};

// FUNCTION: 00594730
bool Cmp::ContactTimeFromEvents(int h1, int h2, int ctx, int p4, int p5, int p6, int p7, int p8)
{
  Loc a;
  Event_DispatchIfListening(h1, &a, ctx);
  Loc b;
  Event_DispatchIfListening(h2, &b, ctx);
  if (a.index == -1 || b.index == -1) return false;
  Elem* e = (Elem*)(blocks[a.block].base + (a.index << 6));
  return e->ContactTime(&a, &b, p4, p5, p6, p7, p8);
}
