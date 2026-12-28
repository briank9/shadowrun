// STATUS: MATCH
// DOES: [Core] Changes the size of an array of shared texts and keeps the old entries that still fit.
// NAME: SharedStringArray_Resize_00455a60
// FUNCTION: 00455a60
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
    RefStr();
    ~RefStr();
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

struct ArrayRefStr {
    RefStr* data;
    int capacity;
    void Resize(int newCap);
};

void ArrayRefStr::Resize(int newCap)
{
    if (newCap != capacity) {
        if (newCap > 0) {
            RefStr* newData = new (g_allocDesc) RefStr[newCap];
            if (data) {
                int n = (newCap < capacity) ? newCap : capacity;
                while (n != 0) {
                    --n;
                    newData[n] = data[n];
                }
                if (data) {
                    delete[] data;
                }
            }
            data = newData;
        } else {
            if (data) {
                delete[] data;
            }
            data = 0;
        }
        capacity = newCap;
    }
}
