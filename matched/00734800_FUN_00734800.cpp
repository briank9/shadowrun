// STATUS: MATCH (automatch: twin of 00609ec0)
extern unsigned int g_DAT_011e86d8;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00734800
void __cdecl FUN_00734800(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_011e86d8);
}
