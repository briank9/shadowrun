// STATUS: MATCH (automatch: twin of 00609ec0)
// DOES: [Memory] Frees the first argument.
// NAME: Mem_FreeMember_00bc6670
extern unsigned int g_DAT_011e86d8;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00bc6670
void __cdecl FUN_00bc6670(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_011e86d8);
}
