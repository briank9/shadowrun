// STATUS: MATCH
// DOES: [Shared] Destructor of the snapshot of a sector map: frees its two lists.
// NAME: Adept_SectorMapSnapshot_dtor
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* ptr, void* owner) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace Elemental {
struct Snapshot {
    virtual ~Snapshot();
    int pad_4[0xbf];
};
}

struct Elem34 {
    int d[13];
    ~Elem34();
};

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
};

namespace Adept {
struct SectorMapSnapshot : Elemental::Snapshot {
    Vec<Elem34> v0;
    Vec<int> v1;
    Vec<int> v2;
    Vec<int> v3;
    virtual ~SectorMapSnapshot();
};

// FUNCTION: 00bcb5b0
SectorMapSnapshot::~SectorMapSnapshot() {
}
}
