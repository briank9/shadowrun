// STATUS: MATCH (automatch: twin of 004dbe80)
extern int g_tls_heap;
void __stdcall Mem_AllocWithTlsHeap(int size, int heap);

// FUNCTION: 0040afb0
void FUN_0040afb0(int param_1) {
  Mem_AllocWithTlsHeap(param_1, g_tls_heap);
}
