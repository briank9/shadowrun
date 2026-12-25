// STATUS: MATCH
// NAME: Mem_SetThreadHeap
// DOES: [Memory] Chooses the heap the present thread gets its memory from.
// w_TlsSetValue: TlsSetValue(index global, value) wrapper.
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern unsigned long DAT_011e86d0;

// FUNCTION: 004663b0
void __stdcall w_TlsSetValue(void* value) {
  TlsSetValue(DAT_011e86d0, value);
}
