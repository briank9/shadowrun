// STATUS: MATCH
// DOES: [Input] Creates a stand-in controller that never gives any input.
// NAME: PC::NullController::NullController
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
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
};

namespace PC {
struct DXController {
    char pad_4[8];
    Array<float> values;                              // +0xc
    DXController();                                   // 0x6763f0
    virtual ~DXController();
};
struct NullController : DXController {
    NullController();
    virtual ~NullController();
};

// FUNCTION: 006773f0
NullController::NullController()
{
    values.Resize(0xba);
}
}
