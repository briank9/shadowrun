// STATUS: MATCH
// NAME: CustomMemory::AllocateBlock
// DOES: [Memory] Gets one memory block for the physics engine; virtual function 3 of CustomMemory.
extern unsigned int g_DAT_01279f2c;
void __cdecl Mem_AllocWithTlsHeap(void* a, unsigned int b);
// FUNCTION: 00609ec0
void __cdecl CustomMemory_vf03(void* a, void* b) {
    Mem_AllocWithTlsHeap(a, g_DAT_01279f2c);
}
