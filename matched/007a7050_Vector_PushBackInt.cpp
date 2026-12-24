// STATUS: MATCH
// DOES: [Core] Adds a 4-byte value to the end of an array.
// NAME: DwordArray_Add_007a7050
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Obj {
    char pad_0[0x104];
    int* data;
    int capacity;
    void PushBack(int p);
};

// FUNCTION: 007a7050
void Obj::PushBack(int v) {
    int old = capacity;
    int n = old + 1;
    if (n != old) {
        if (n > 0) {
            int* nd = new (g_allocDesc) int[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        *(volatile int*)&capacity = n;
    }
    (*(int* volatile*)&data)[old] = v;
}
