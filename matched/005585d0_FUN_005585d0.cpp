// FUNCTION: 005585d0
extern void* g_heapFree; // 0x011e86d8
struct AllocDesc { int dummy; };
extern AllocDesc g_allocDesc; // 0x011e86e0
void* __cdecl operator new[](unsigned int bytes, AllocDesc& desc); // 0x004010e1
void __stdcall Mem_Free(void* p, void* heap) throw(); // 0x00466680

struct Elem12 {
    int a;
    int b;
    int c;
};

struct Vec12 {
    int count;
    int allocCount;
    Elem12* data;
    int capacity;

    __forceinline void Reserve(int newCap) {
        if (newCap != capacity) {
            if (newCap > 0) {
                Elem12* newData = new (g_allocDesc) Elem12[newCap];
                if (data) {
                    int n = (count < capacity) ? count : capacity;
                    while (n != 0) {
                        --n;
                        newData[n] = data[n];
                    }
                    Mem_Free(data, g_heapFree);
                }
                data = newData;
            } else {
                Mem_Free(data, g_heapFree);
                data = 0;
            }
            capacity = newCap;
        }
    }
};

struct Owner {
    int pad0[6];
    int highWater; // 0x18
    int pad1[140];
    Vec12 vec; // 0x24c

    Elem12* Push(int val);
};

Elem12* Owner::Push(int val)
{
    int idx = vec.count;
    if (idx == vec.allocCount) {
        highWater++;
        return 0;
    }
    if (highWater < idx) {
        highWater = idx;
    }
    int next = idx + 1;
    if (next > vec.allocCount) {
        vec.allocCount = next;
    }
    if (next > vec.capacity) {
        vec.Reserve(vec.allocCount);
    }
    vec.count = idx + 1;
    Elem12* elem = &vec.data[idx];
    elem->b = val;
    return elem;
}
