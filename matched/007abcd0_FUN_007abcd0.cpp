// STATUS: MATCH (automatch: twin of 00609ec0)
// DOES: [Memory] Frees memory: gives the block back to the game heap.
extern unsigned int g_DAT_011e86d8;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 007abcd0
void __cdecl FUN_007abcd0(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_011e86d8);
}
