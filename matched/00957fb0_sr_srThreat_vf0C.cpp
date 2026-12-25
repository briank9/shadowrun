// STATUS: MATCH
// DOES: [AI] Returns whether the AI knows the place of an opponent; false for a character whose reference at offset 0x84 is empty.
struct Node { bool Is(void* g); };
extern void* g_g;
struct M84 { int Get(); };
struct X { char pad[8]; Node* n; char pad2[0x84 - 0xc]; M84 m84; };
struct H18 { X* Get(); };
struct TBase { bool vf0C(); };
struct Threat : TBase {
  char pad[0x18];
  H18 h18;
  bool vf0C();
};

// FUNCTION: 00957fb0
bool Threat::vf0C() {
  if (!TBase::vf0C()) return false;
  X* x = h18.Get();
  if (x != 0 && x->n->Is(g_g) && x->m84.Get() == 0) return false;
  return true;
}


