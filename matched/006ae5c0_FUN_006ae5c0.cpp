// FUNCTION: 006ae5c0
extern void* g_heapFree; // 0x011e86d8
struct AllocDesc { int dummy; };
extern AllocDesc g_allocDesc; // 0x011e86e0
void* __cdecl operator new[](unsigned int bytes, AllocDesc& desc); // 0x004010e1
void __stdcall Mem_Free(void* p, void* heap) throw(); // 0x00466680
void __cdecl operator delete[](void* p) {
    Mem_Free(p, g_heapFree);
}

struct Elem4 {
    int val;
    Elem4();
    ~Elem4();
    Elem4& operator=(const Elem4& o);
};

struct Vec4 {
    int count;
    int allocCount;
    Elem4* data;
    int capacity;

    __forceinline void Reserve(int newCap) {
        if (newCap != capacity) {
            if (newCap > 0) {
                Elem4* newData = new (g_allocDesc) Elem4[newCap];
                if (data) {
                    int n = (count < capacity) ? count : capacity;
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

    int Add(const Elem4& val);
};

int Vec4::Add(const Elem4& val)
{
    int idx = count;
    int next = idx + 1;
    if (next > allocCount) {
        allocCount = next;
    }
    if (next > capacity) {
        Reserve(allocCount);
    }
    count = idx + 1;
    data[idx] = val;
    return idx;
}
