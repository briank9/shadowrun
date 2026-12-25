// STATUS: MATCH
// NAME: CustomMemory::FreeBlock
// DOES: [Memory] Frees one memory block of the physics engine, unless it is null; virtual function 4 of CustomMemory.
// CustomMemory::vf04: __thiscall with 3 stack args (ret 0xc, this unused); frees the first arg via Mem_FreeOrRelease(p, global) when p is non-null.
void __stdcall Mem_FreeOrRelease(void* p, void* ctx);

extern void* g_mem_free_ctx;

struct CustomMemory {
  void vf04(void* p, int a, int b);
};

// FUNCTION: 00609ed0
void CustomMemory::vf04(void* p, int a, int b) {
  if (p != 0) {
    Mem_FreeOrRelease(p, g_mem_free_ctx);
  }
}
