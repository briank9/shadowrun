// STATUS: MATCH
// DOES: [Core] Adds an entry to the end of an array of 4-byte entries that need their own clean-up.
// NAME: EntryArray_PushBack_0052f5e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    unsigned int v;
    Elem();             // 0x0052f480
    ~Elem();            // 0x0052f070
};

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
    void Append(const T& v);
};

// FUNCTION: 0052f5e0
template<> void Array<Elem>::Append(const Elem& v) { int i = capacity; Resize(i + 1); data[i] = v; }
