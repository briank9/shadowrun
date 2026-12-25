// STATUS: MATCH
// DOES: [Text] Lets go of shared data: counts its users down (thread safe) and frees it after the last one; does nothing for null and always returns zero.
// TestNode::vf0D: release a ref-counted string by data pointer (count at p-4, game heap); returns 0.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct TestNode { int Release(char* p); };

// FUNCTION: 0046c6b0
int TestNode::Release(char* p) {
  if (p) {
    long* rc = (long*)(p - 4);
    if (InterlockedDecrement(rc) == 0)
      Mem_FreeOrRelease(rc, g_heap);
  }
  return 0;
}
