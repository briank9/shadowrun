// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// DOES: [Core] Makes room for more entries in a list of references.
// NAME: RefArray_Reserve_006ae5c0
// FUNCTION: 006ae5c0
extern void* g_heapFree; // 0x011e86d8
struct AllocDesc { int dummy; };
extern AllocDesc g_allocDesc; // 0x011e86e0
void* __cdecl operator new[](unsigned int bytes, AllocDesc& desc); // 0x004010e1
void __stdcall Mem_Free(void* p, void* heap) throw(); // 0x00466680
void __cdecl operator delete[](void* p) {
    Mem_Free(p, g_heapFree);
}

struct NodeRefElem {
    int val;
    NodeRefElem();
    ~NodeRefElem();
    NodeRefElem& operator=(const NodeRefElem& o);
};

struct Vec4 {
    int count;
    int allocCount;
    NodeRefElem* data;
    int capacity;

    __forceinline void Reserve(int newCap) {
        int oldCount = count;
        const int* __restrict held = &capacity;
        if (newCap != *held) {
            if (newCap > 0) {
                NodeRefElem* newData = new (g_allocDesc) NodeRefElem[newCap];
                if (data) {
                    int n = (oldCount < capacity) ? oldCount : capacity;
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

    int Add(const NodeRefElem& val);
};

int Vec4::Add(const NodeRefElem& val)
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
