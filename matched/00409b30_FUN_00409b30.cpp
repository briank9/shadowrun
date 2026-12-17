// STATUS: MATCH (automatch: twin of 004dbe80)
extern int g_tls_heap;
void __stdcall Mem_AllocWithTlsHeap(int size, int heap);

// FUNCTION: 00409b30
void FUN_00409b30(int param_1) {
  Mem_AllocWithTlsHeap(param_1, g_tls_heap);
}
