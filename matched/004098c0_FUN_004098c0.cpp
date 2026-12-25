// STATUS: MATCH (automatch: twin of 004dbe80)
// DOES: [Memory] Memory operator of a class: hands its argument and the game heap to the function that gets or frees memory.
extern int g_tls_heap;
void __stdcall Mem_AllocWithTlsHeap(int size, int heap);

// FUNCTION: 004098c0
void FUN_004098c0(int param_1) {
  Mem_AllocWithTlsHeap(param_1, g_tls_heap);
}
