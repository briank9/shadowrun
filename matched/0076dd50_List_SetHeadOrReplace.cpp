// STATUS: MATCH
// DOES: [Input] Replaces the list of button assignments.
// NAME: sr::ControllerProfile::SetBindings
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair { int a, b; };

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) { const T& s = src[i]; data[i] = s; }
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Owner {
    char pad_0[0x40];
    bool flag;
    char pad_41[0x64 - 0x41];
    Array<Pair> list;
    void SetList(const Array<Pair>& a, bool f);
};

// FUNCTION: 0076dd50
void Owner::SetList(const Array<Pair>& a, bool f)
{
    list = a;
    flag = f;
}
