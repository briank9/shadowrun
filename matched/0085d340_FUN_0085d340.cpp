// STATUS: MATCH (automatch: twin of 00609ec0)
extern unsigned int g_DAT_01279f2c;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 0085d340
void __cdecl FUN_0085d340(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_01279f2c);
}
