// STATUS: MATCH (automatch: twin of 00404920)
// DOES: [Memory] Frees the memory that the pointer at offset 8 of the object refers to, unless it is null.
// FUN_0053c750: frees the pointer at this+0x08 when it is non-null.
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner);
extern void* DAT_011e86d8;

struct Obj {
  char pad_0[0x8];
  void* field_08;
  void FUN_0053c750();
};

// FUNCTION: 0053c750
void Obj::FUN_0053c750() {
  if (field_08 != 0) {
    Mem_FreeOrRelease(field_08, DAT_011e86d8);
  }
}
