// STATUS: MATCH
// DOES: [Core] Reads an array of 4-byte entries from a file.
// NAME: Array4_Load_00591a90
// Game Array<T> serializer (ar >> a); the element copy loop vanishes because Elem::operator= is an empty inline.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int size, AllocDesc& desc);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Read(void* p, int n);
};

struct Elem {
    int v;
    Elem();
    ~Elem();
    Elem& operator=(const Elem&) { return *this; }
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
};

// FUNCTION: 00591a90
Archive& operator>>(Archive& ar, Array<Elem>& a)
{
    int n;
    ar.Read(&n, 4);
    a.Resize(n);
    if (n > 0)
        ar.Read(a.data, a.capacity * sizeof(Elem));
    return ar;
}
