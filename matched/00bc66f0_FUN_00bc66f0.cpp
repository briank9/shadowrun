// STATUS: MATCH (automatch: twin of 00609ec0)
// DOES: [Memory] Frees the first argument.
// NAME: Mem_FreeMember_00bc66f0
extern unsigned int g_DAT_011e86d8;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00bc66f0
void __cdecl FUN_00bc66f0(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_011e86d8);
}
