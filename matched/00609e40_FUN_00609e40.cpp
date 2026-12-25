// STATUS: MATCH (automatch: twin of 00609ec0)
// DOES: [Memory] Gives memory back to the heap at 0x1279f2c, the one for the physics engine.
extern unsigned int g_DAT_01279f2c;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00609e40
void __cdecl FUN_00609e40(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_01279f2c);
}
