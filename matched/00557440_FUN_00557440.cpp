// STATUS: MATCH (capacity stored through a reference: int& cr = capacity; cr = n;)
// DOES: [Core] Sets how many entries a list of 4-byte values may hold and gives back memory that is no longer needed.
// NAME: DwordList_SetLimit_00557440
struct AllocDesc { int x; };
extern AllocDesc k_desc_1279918;
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1

#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
extern void* g_heap;

struct Arr {
    int count0;
    int count4;
    unsigned* data;
    int capacity;
    void SetN(int n);
};

// FUNCTION: 00557440
void Arr::SetN(int n)
{
    if (count0 > n)
        count0 = n;
    if (n >= capacity) {
        count4 = n;
        return;
    }
    if (n > 0) {
        unsigned* nd = new (k_desc_1279918) unsigned[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) {
                --c;
                nd[c] = data[c];
            }
            Mem_FreeOrRelease(data, g_heap);
        }
        data = nd;
    } else {
        Mem_FreeOrRelease(data, g_heap);
        data = 0;
    }
    int& cr = capacity; cr = n;
    count4 = n;
}
