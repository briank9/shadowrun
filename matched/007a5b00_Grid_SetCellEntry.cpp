// STATUS: MATCH
// DOES: [Lights] Returns the place of a map piece in the light map; fills it in from the places saved by id when it is not set yet.
// NAME: sr::LightingEnv::GetOrRestorePlacement
// Grid_SetCellEntry: picks the Vec4 table for (a, b) (b == -2: shared table, b < 0: per-a entry table, else
// per-b table), grows it to hold slot k (new slots = -1), fills an unset slot from the lookup table and copies it out.
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct VArr {                   // Array<Vec4> with out-of-line members
    Vec4* data;
    int capacity;
    VArr();                     // 0x7a3c10
    ~VArr();                    // 0x7a3c20
    VArr& operator=(const VArr& o);   // 0x7a4960
};

struct __declspec(align(16)) Entry705800 {   // 0x40 bytes
    char pad_0[0x30];
    Array<Vec4> vals;           // +0x30
    Entry705800();                    // 0x705800
    ~Entry705800();                   // 0x705830
    Entry705800& operator=(const Entry705800& o);   // 0x709ef0
};

struct Grid {
    char pad_0[0xc];
    Array<Entry705800> entries;       // +0x0c
    Array<VArr> tables;         // +0x14
    char pad_1c[8];
    Array<Vec4> shared;         // +0x24
    void FillNeg1(Array<Vec4>* a, int i);                   // 0x7a3cc0
    void Lookup(unsigned __int64 k, Vec4& out);             // 0x7a3e80
    void SetCellEntry(int a, int b, int k, unsigned __int64 key, Vec4* out);
};

// FUNCTION: 007a5b00
void Grid::SetCellEntry(int a, int b, int k, unsigned __int64 key, Vec4* out)
{
    Vec4* v;
    if (b == -2) {
        FillNeg1(&shared, k);
        v = &shared.data[k];
        if (v->x == -1.0f)
            Lookup(key, *v);
    } else if (b < 0) {
        entries.Grow(a);
        FillNeg1(&entries.data[a].vals, k);
        v = &entries.data[a].vals.data[k];
        if (v->x == -1.0f)
            Lookup(key, *v);
    } else {
        tables.Grow(b);
        FillNeg1((Array<Vec4>*)&tables.data[b], k);
        v = &tables.data[b].data[k];
        if (v->x == -1.0f)
            Lookup(key, *v);
    }
    *out = *v;
}
