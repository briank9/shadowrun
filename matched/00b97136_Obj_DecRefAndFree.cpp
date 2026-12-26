// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Drops one owner of the shared tables of a loaded menu file (texts, vectors and others); the last one frees them.
// NAME: XuiFileTables_Release
void Xui_CleanupNode();
void __stdcall SafeFree_Object(void* p);

struct Obj {
  char pad_00[0x28];
  int refcount_28;
  void DecRefAndFree();
};

// FUNCTION: 00b97136
void Obj::DecRefAndFree() {
  if (--refcount_28 == 0) {
    Xui_CleanupNode();
    SafeFree_Object(this);
  }
}
