// STATUS: MATCH (automatch: twin of 004dbe80)
extern int g_tls_heap;
void __stdcall Mem_AllocWithTlsHeap(int size, int heap);

// FUNCTION: 0040af90
void FUN_0040af90(int param_1) {
  Mem_AllocWithTlsHeap(param_1, g_tls_heap);
}
