// STATUS: MATCH (automatch: twin of 00404920)
// DOES: [Core] If the value at +0x08 of the object is not zero, frees the value at +0x08.
// FUN_00bcb340: frees the pointer at this+0x08 when it is non-null.
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner);
extern void* DAT_011e86d8;

struct Obj {
  char pad_0[0x8];
  void* field_08;
  void FUN_00bcb340();
};

// FUNCTION: 00bcb340
void Obj::FUN_00bcb340() {
  if (field_08 != 0) {
    Mem_FreeOrRelease(field_08, DAT_011e86d8);
  }
}
