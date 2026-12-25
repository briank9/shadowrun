// STATUS: MATCH
// DOES: [Bots] Adds a name to the table of bot names of the game mode, if there is one.
// Obj_ApplyStringIfActive: if the pointer at +0x128 is set, tail-jumps to its SetWStringConfig (arg passed through).
struct Sub {
  void SetWStringConfig(int a);
};

struct Obj {
  char pad_0[0x128];
  Sub* field_128;
  void ApplyStringIfActive(int a);
};

// FUNCTION: 00593520
void Obj::ApplyStringIfActive(int a) {
  Sub* s = field_128;
  if (s != 0) {
    s->SetWStringConfig(a);
  }
}
