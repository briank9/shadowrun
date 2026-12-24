// STATUS: MATCH
// DOES: [Network] Creates the message that a character is resurrected.
// NAME: sr::BipedResurrectionChange::BipedResurrectionChange
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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
    __forceinline void Take(Array& o) {
        Resize(o.capacity);
        if (capacity > 0) delete[] data;
        capacity = o.capacity;
        data = o.data;
        o.capacity = 0;
        o.data = 0;
    }
};

namespace sr {
struct StateOfTheWorldChange {
    virtual ~StateOfTheWorldChange();
    unsigned char f04;
    char pad_5[7];
    StateOfTheWorldChange();                 // 0x938e00
};

struct Biped {
    char pad_0[4];
    unsigned short w4;
};

struct BipedResurrectionChange : StateOfTheWorldChange {
    Array<unsigned short> arr;   // +0xc
    unsigned short f14;
    int f18;
    int f1c;
    BipedResurrectionChange(Biped* b, Array<unsigned short>& a, int p4, int p5);
    virtual ~BipedResurrectionChange();
};

// FUNCTION: 0094aea0
BipedResurrectionChange::BipedResurrectionChange(Biped* b, Array<unsigned short>& a, int p4, int p5)
{
    f04 = 1;
    f14 = b->w4;
    arr.Take(a);
    f18 = p4;
    f1c = p5;
}
}
