// STATUS: MATCH
// Shuts the object down, then frees it when bit 0 of the flags argument is set; returns this.
void __stdcall Obj_ShutdownStep(void* p);
void __stdcall Obj_FreeStep(void* p);

struct Obj {
  Obj* ShutdownAndFree(int flags);
};

// FUNCTION: 00b982fd
Obj* Obj::ShutdownAndFree(int flags) {
  Obj_ShutdownStep(this);
  if (flags & 1) {
    Obj_FreeStep(this);
  }
  return this;
}
