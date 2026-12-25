// STATUS: MATCH
// DOES: [App] Clears the state at offset 0x10 and the global pointer 0x1957a1c and frees the list of texts.
// Obj_ResetAndReinit: zeroes the word at +0x10 and a global, then tail-calls the member at this+0x10 (thiscall).
struct Inner {
  void Reinit();
};
extern int g_ResetFlag;

struct Obj {
  char pad_0[0x10];
  int field_10;
  void ResetAndReinit();
};

// FUNCTION: 007c04d0
void Obj::ResetAndReinit() {
  field_10 = 0;
  g_ResetFlag = 0;
  ((Inner*)&field_10)->Reinit();
}
