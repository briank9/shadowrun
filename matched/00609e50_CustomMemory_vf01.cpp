// STATUS: MATCH
// NAME: CustomMemory::AllocateBlocks
// DOES: [Memory] Gets a number of memory blocks of one size for the physics engine and stores their addresses; virtual function 1 of CustomMemory.
extern int DAT_01279f2c;
void* __stdcall Mem_AllocWithTlsHeap(int, int);

struct CustomMemory {
    void vf01(int* out, int count, int heap);
};

// FUNCTION: 00609e50
void CustomMemory::vf01(int* out, int count, int heap)
{
    for (int i = 0; i < count; i++) {
        out[i] = (int)Mem_AllocWithTlsHeap(heap, DAT_01279f2c);
    }
}
