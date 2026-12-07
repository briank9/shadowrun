// STATUS: MATCH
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
