// STATUS: MATCH
// Adept::SectorMap::vf1C(a, b, c): a->Callee(b, this, c) (three stack args, ret 0xc).
struct Target {
  void Callee(int b, void* self, int c);
};

struct SectorMap {
  void vf1C(Target* a, int b, int c);
};

// FUNCTION: 00544120
void SectorMap::vf1C(Target* a, int b, int c) {
  a->Callee(b, this, c);
}
