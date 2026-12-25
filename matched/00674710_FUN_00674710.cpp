// STATUS: MATCH
// DOES: [Memory] Frees the memory block behind the pointer at offset 0xc.
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, unsigned int tag);
extern unsigned int g_011e86d8;

struct S {
  char pad_0[0xc];
  void* f_c;
  void FUN_00674710();
};

// FUNCTION: 00674710
void S::FUN_00674710() {
  Mem_FreeOrRelease(f_c, g_011e86d8);
}
