// STATUS: MATCH (automatch: twin of 00609ec0)
// DOES: [Memory] Frees the first argument.
// NAME: Mem_FreeMember_00bc65e0
extern unsigned int g_DAT_011e86d8;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00bc65e0
void __cdecl FUN_00bc65e0(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_011e86d8);
}
