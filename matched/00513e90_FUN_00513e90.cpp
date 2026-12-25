// STATUS: MATCH
// DOES: [Memory] Frees the memory that the pointer at offset 0x1c of the object refers to, unless it is null.
// Obj::Free1C: frees the pointer at this+0x1c through the global owner when it is non-null.
void __stdcall Mem_FreeOrRelease_00513e90(void* ptr, void* owner);
extern void* DAT_011e86d8;

struct Obj_00513e90 {
  char pad_0[0x1c];
  void* field_1c;
  void Free1C();
};

// FUNCTION: 00513e90
void Obj_00513e90::Free1C() {
  if (field_1c != 0) {
    Mem_FreeOrRelease_00513e90(field_1c, DAT_011e86d8);
  }
}
