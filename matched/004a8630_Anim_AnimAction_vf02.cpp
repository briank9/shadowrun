// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc /arch:SSE2
struct Ctx { bool HasEntries(); };
void Wrap(Ctx* c, void* field);
struct Base { void vf02(Ctx* a, Ctx* b); };
struct AnimAction : Base {
  char pad[0xac - 1];
  int field_ac;
  void vf02(Ctx* a, Ctx* b);
};

// FUNCTION: 004a8630
void AnimAction::vf02(Ctx* a, Ctx* b) {
  Base::vf02(a, b);
  if (b->HasEntries())
    return;
  Wrap(a, &field_ac);
}

