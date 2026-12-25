// STATUS: MATCH (automatch: twin of 00452460)
// DOES: [Memory] Frees the memory a pointer variable points to and clears the variable.
// Cdecl helper: if *p != 0, frees it with the global heap tag and clears it.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
// FUNCTION: 00452440
void FUN_00452440(void** p) {
    if (*p != 0) {
        Mem_FreeOrRelease(*p, g_heap);
        *p = 0;
    }
}
