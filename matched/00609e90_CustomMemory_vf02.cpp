// STATUS: MATCH
// NAME: CustomMemory::FreeBlocks
// DOES: [Memory] Frees a number of memory blocks of the physics engine; virtual function 2 of CustomMemory.
extern void* g_heap;                                    // DAT_01279f2c
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct CustomMemory {
    void vf02(void** arr, int n, int unused);
};
// FUNCTION: 0x00609e90
void CustomMemory::vf02(void** arr, int n, int unused) {
    for (int i = 0; i < n; i++) {
        Mem_FreeOrRelease(arr[i], g_heap);
    }
}
