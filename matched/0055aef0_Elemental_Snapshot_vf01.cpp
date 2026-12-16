// STATUS: 29.7% 5888 vs 5885 bytes (TSV 5816). 60 variants. Stack slots, copy-loop alignment and shared free calls differ.
struct AllocDesc {};
extern AllocDesc g_Elements;                        // 0x1279918
extern AllocDesc g_Default;                         // 0x11e86e0
extern void* g_heap;                                // 0x11e86d8
void* __cdecl operator new[](unsigned, AllocDesc&);  // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*,void*) throw();
__forceinline void operator delete[](void* p) {
    Mem_FreeOrRelease(p,g_heap);
}

struct Record88 {
    unsigned words[34];
    Record88();                                    // 0x556b40
    Record88& operator=(const Record88&);          // 0x556b50
};
struct Record38 {
    unsigned words[14];
    Record38();                                    // 0x555510
    Record38& operator=(const Record38&);          // 0x555520
};
struct Record0C { unsigned words[3]; };
struct Record10 { unsigned words[4]; };
struct Record90 { unsigned words[36]; };
struct Short4 {
    short x,y,z,w;
    Short4& operator=(const Short4& v) {
        z=v.z; x=v.x; w=v.w; y=v.y;
        return *this;
    }
};
struct Pair {
    unsigned a,b;
    Pair& operator=(const Pair& v) {
        a=v.a; b=v.b;
        return *this;
    }
};

template<class T, AllocDesc& desc = g_Elements>
struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, int keep) {
        if (n == capacity) return;
        // Preserve the requested capacity on the stack across the small record copies.
        volatile int savedCapacity;
        const bool preserve = sizeof(T) == 12 || sizeof(T) == 16;
        if (preserve) savedCapacity = n;
        if (n > 0) {
            T* dst = new (desc) T[n];
            if (data) {
                int k = keep < capacity ? keep : capacity;
                while (k) {
                    --k;
                    dst[k] = data[k];
                }
                delete[] data;
            }
            data = dst;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = preserve ? savedCapacity : n;
    }
};

template<class T, AllocDesc& desc = g_Elements>
struct Vector {
    int count, reserved;
    Array<T,desc> buffer;
    __forceinline void SetCount(int n) {
        if (n > reserved) reserved = n;
        if (n > buffer.capacity) buffer.Resize(reserved,count);
        count = n;
    }
    __forceinline void Clear() {
        if (count > 0) count = 0;
        if (buffer.capacity > 0) buffer.Resize(0,count);
        reserved = 0;
    }
    __forceinline void Prepare(const int& used) {
        if (used >= reserved) {
            Clear();
            SetCount(2*used + 2);
            SetCount(0);
        }
    }
};

namespace Elemental {
struct Snapshot {
    char pad0[0x10];
    int used10,used14,used18,used1c,used20,used24,used28;
    char pad2c[0x200];
    Vector<Record88> a22c;
    Vector<Record38> a23c;
    Vector<Record0C,g_Default> a24c;
    Vector<Record10> a25c;
    Vector<Short4> a26c;
    Vector<Pair> a27c;
    Vector<Record90> a28c, a29c;
    void vf01();
};

// FUNCTION: 0055aef0
void Snapshot::vf01() {
    a22c.SetCount(0);
    a23c.SetCount(0);
    a24c.SetCount(0);
    a25c.SetCount(0);
    a26c.SetCount(0);
    a28c.SetCount(0);
    a29c.SetCount(0);
    a27c.SetCount(0);

    a22c.Prepare(used10);
    a23c.Prepare(used14);
    a24c.Prepare(used18);
    a25c.Prepare(used1c);
    a26c.Prepare(used28);
    a28c.Prepare(used20);
    a29c.Prepare(used24);
}
}
