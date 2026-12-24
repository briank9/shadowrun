// STATUS: MATCH
// DOES: [Effects] Sets how many decals of one kind can exist at once.
// NAME: Adept::DecalSet::SetCapacity
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern AllocDesc g_slotDesc;                          // 0x01278cc8
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Vec2 { float x, y; Vec2& operator=(const Vec2& o) { x = o.x; y = o.y; return *this; } };
struct Slot {
    Vec3 a, b, c;
    int i;
    Vec2 d;
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, AllocDesc& d) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = J_(new (d) T[n]);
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
        capacity = n;
    }
};

struct Owner {
    int pad[0x38];
    Array<Slot> slots;   // +0xe0
    int count;           // +0xe8
    int pad2[6];
    Array<int> ids;      // +0x104
    void InitSlot(int i);
    void SetCount(int n);
};

// FUNCTION: 00510a20
void Owner::SetCount(int n)
{
    count = n;
    slots.Resize(n, g_slotDesc);
    ids.Resize(count, g_allocDesc);
    for (int i = 0; i < count; i++)
        InitSlot(i);
}
