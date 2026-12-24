// STATUS: MATCH
// Anim library /Od build with inlining (/Ob1); Pad16 stands in for 16 bytes of inlined-helper locals
// that the original frame reserves between the expression temps and `this` (exact helper unknown).
// FLAGS: /Od /Ob1 /Gy
// DOES: [Core] Resizes an array of 4-byte values and keeps the old contents.
// NAME: DwordArray_ResizeKeep_004ac430
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void operator delete[](void* p);                      // 0x004011db

inline void Pad16() { int u0, u1, u2, u3; }
template<class T> struct Array {
    T* data;
    int capacity;
    void Resize(int n);
};

template<class T> void Array<T>::Resize(int n) {
    if (n != capacity) {
    if (n > 0) {
        T* nd = new (g_allocDesc) T[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c--) nd[c] = data[c];
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
    }
    Pad16();
}

// FUNCTION: 004ac430 ?Resize@?$Array@H@@QAEXH@Z
template struct Array<int>;
