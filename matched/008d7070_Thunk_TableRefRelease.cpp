// STATUS: MATCH
// DOES: [Core] Lets go of the reference at offset 0x64.
struct TableRef {
  void TableRef_ReleaseEntry();
};
struct TableRefHost {
  char pad_0[0x64];
  void Thunk_TableRefRelease();
};

// FUNCTION: 008d7070
void TableRefHost::Thunk_TableRefRelease() {
  ((TableRef*)((char*)this + 0x64))->TableRef_ReleaseEntry();
}
