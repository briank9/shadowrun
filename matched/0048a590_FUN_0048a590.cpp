// STATUS: MATCH (automatch: twin of 004da3d0)
// NAME: Interlocked_CompareExchange
// DOES: [Core] Exchanges a number when it has the expected value (thread safe).
extern "C" __declspec(dllimport) int __stdcall InterlockedCompareExchange(void*, unsigned int, unsigned long);

// FUNCTION: 0048a590
void FUN_0048a590(void* param_1, unsigned int param_2, unsigned long param_3) {
  InterlockedCompareExchange(param_1, param_2, param_3);
}
