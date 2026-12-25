// STATUS: MATCH
// DOES: [Memory] Frees the memory of an array and, when the flag at offset 0x20 is set, the second block at offset 0x24.
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, void* pool);
extern void* DAT_011e86d8;

struct TwoBufOwner {
  char pad_0[0x8];
  void* field_8;
  char pad_c[0x14];
  char field_20;
  char pad_21[0x3];
  void* field_24;
  void Obj_FreeTwoBuffers();
};

// FUNCTION: 004bba90
void TwoBufOwner::Obj_FreeTwoBuffers() {
  if (field_20 != 0 && field_24 != 0) {
    Mem_FreeOrRelease(field_24, DAT_011e86d8);
  }
  if (field_8 != 0) {
    Mem_FreeOrRelease(field_8, DAT_011e86d8);
  }
}
