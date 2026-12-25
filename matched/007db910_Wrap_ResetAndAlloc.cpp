// STATUS: MATCH
// DOES: [Map] Reads the list of areas that characters must not enter again from the settings file; empties it first.
// Wrap_ResetAndAlloc: calls this->Reset() then this->Alloc(arg) (thiscall, ret 4).
struct Wrap {
  char pad_0[0x4];
  void Reset();
  void Alloc(int arg);
  void ResetAndAlloc(int arg);
};

// FUNCTION: 007db910
void Wrap::ResetAndAlloc(int arg) {
  Reset();
  Alloc(arg);
}
