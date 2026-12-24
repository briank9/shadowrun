// STATUS: MATCH
// DOES: [Data] Gives two lists of numbers the same length and fills them with a start value and with 0.
// NAME: NumberListPair_Init
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void SetSize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    __forceinline void Fill(const T& v) {
        for (int i = 0; i < capacity; i++) data[i] = v;
    }
};

struct Vec2 {
    Array<int> a;
    Array<int> b;
    Vec2(int n, int v);
};

// FUNCTION: 0053c9e0
Vec2::Vec2(int n, int v)
{
    a.SetSize(n);
    a.Fill(v);
    b.SetSize(n);
    b.Fill(0);
}
