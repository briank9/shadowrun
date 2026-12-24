// STATUS: MATCH
// DOES: [Lights] Stores a pair of a light and an object as one number.
// NAME: sr::srLightManager::AddPair
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Rec { unsigned char flags; char pad[0xef]; };

struct Obj {
    char pad0[0x10c];
    Rec* recs;
    char pad1[0x1d8 - 0x110];
    Array<int> arr;
    int count;
    void Pairs_PushPackedValue(int a, int b);
};

// FUNCTION: 007a8260
void Obj::Pairs_PushPackedValue(int a, int b)
{
    int hi, lo;
    if (recs[a].flags & 1) { lo = a; hi = b; }
    else { lo = b; hi = a; }
    int v = (hi << 16) + lo;
    arr.Grow(count);
    int i = count++;
    arr.data[i] = v;
}
