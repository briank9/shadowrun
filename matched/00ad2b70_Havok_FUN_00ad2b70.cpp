// STATUS: MATCH
// DOES: [Physics] Adds the sizes that a contact with n points needs in the data of the solver.
// NAME: hkContactSchema_AddSize_00ad2b70
struct Cursor { int a0; int a4; int a8; int ac; };
struct Node {
  char pad_0[4];
  unsigned short m_n;
  void Advance(Cursor* c);
};

// FUNCTION: 00ad2b70
void Node::Advance(Cursor* c) {
  int n = m_n;
  int h = n >> 1;
  c->a4 += h * 0x70 + (n & 1) * 0x30 + 0x80;
  c->a8 += n + 2;
  c->ac += n + 3;
  c->a0 = c->a4 + 0x20;
  if (n >= 2) {
    c->a4 = c->a0;
    c->a8 += 1;
    c->ac += 1;
  }
}
