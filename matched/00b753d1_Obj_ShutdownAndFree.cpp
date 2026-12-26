// STATUS: MATCH
// DOES: [UI] Deleting destructor: calls Node_DestroyRecursive_00b97288 with the object; frees the memory of the object if asked to and returns it.
// Shuts the object down, then frees it when bit 0 of the flags argument is set; returns this.
void __stdcall Obj_ShutdownStep(void* p);
void __stdcall Obj_FreeStep(void* p);

struct Obj {
  Obj* ShutdownAndFree(int flags);
};

// FUNCTION: 00b753d1
Obj* Obj::ShutdownAndFree(int flags) {
  Obj_ShutdownStep(this);
  if (flags & 1) {
    Obj_FreeStep(this);
  }
  return this;
}
