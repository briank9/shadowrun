// FUNCTION: 0x00617170
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Changes the number of contacts that a rigid body can note.
// NAME: Havok::RigidBodyGlue::ResizeContacts
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct T52 {
    char pad[0x34];
    T52(); // 0x6159c0
    T52& operator=(const T52& o); // 0x615950
};

template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

void Array<T52>::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        T52* nd = new (g_allocDesc) T52[n];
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
