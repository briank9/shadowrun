// STATUS: MATCH (unlisted_4562)
// DOES: [Memory] Frees the memory that the pointer at offset 0x28 of the object refers to, unless it is null.
// Frees the pointer at this+0x28 with the global owner when it is non-null.
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner);
extern void* DAT_011e86d8;

struct Obj {
  char pad_0[0x28];
  void* field_28;
  void Obj_FreeTargetAtField0x28();
};

// FUNCTION: 007e4ea0
void Obj::Obj_FreeTargetAtField0x28() {
  if (field_28 != 0) {
    Mem_FreeOrRelease(field_28, DAT_011e86d8);
  }
}
