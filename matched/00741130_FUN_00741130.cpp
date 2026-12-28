// STATUS: MATCH
// DOES: [Core] Fills an array with a given number of records with a number and a shared text, copied from a plain list in memory.
// NAME: KeyTextArray_Assign_00741130
// FUNCTION: 00741130
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern void* g_heapFree; // 0x011e86d8
struct AllocDesc { int dummy; };
extern AllocDesc g_allocDesc; // 0x011e86e0
void* __cdecl operator new[](unsigned int bytes, AllocDesc& desc); // 0x004010e1
void __stdcall Mem_Free(void* p, void* heap) throw(); // 0x00466680
void __cdecl operator delete[](void* p) {
    Mem_Free(p, g_heapFree);
}

struct RefStr {
    char* s;
    RefStr& operator=(const RefStr& o) {
        if (s) {
            if (InterlockedDecrement((long*)(s - 4)) == 0) {
                Mem_Free(s - 4, g_heapFree);
            }
        }
        s = o.s;
        if (s) {
            InterlockedIncrement((long*)(s - 4));
        }
        return *this;
    }
};

struct Elem10 {
    __int64 a;
    RefStr str;
    Elem10();
    ~Elem10();
};

struct Array10 {
    Elem10* data;
    int capacity;
    void Set(const Elem10* src, int n);
};

void Array10::Set(const Elem10* src, int n)
{
    if (n != capacity) {
        if (n > 0) {
            if (data) {
                delete[] data;
            }
            capacity = n;
            data = new (g_allocDesc) Elem10[n];
        } else {
            if (data) {
                delete[] data;
            }
            data = 0;
        }
    }
    for (int i = 0; i < capacity; i++) {
        data[i] = src[i];
    }
}
