// STATUS: MATCH
// NAME: AkMem_Alloc
// DOES: [Audio] Gets memory from the heap of the sound engine.
extern int g_tls_heap;
void __stdcall Mem_AllocWithTlsHeap(int size, int heap);

// FUNCTION: 004dbe80
void Wrap_MemAllocWithTls(int param_1) {
  Mem_AllocWithTlsHeap(param_1, g_tls_heap);
}
