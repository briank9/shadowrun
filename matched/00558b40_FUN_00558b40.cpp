// STATUS: MATCH
// DOES: [Rendering] Copies a range of shader parameters within the store of a frame.
// NAME: Elemental::Snapshot::CopyParameters
// FUNCTION: 00558b40
template<class T> __forceinline T J_(T x) { return x ? x : x; }

typedef unsigned int size_t;

extern void* g_heap;
extern int g_allocDesc;

extern "C" {
    void __stdcall FreeMem(void* p, void* heap);
    __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
}
void* operator new[](size_t sz, int* desc);

inline void operator delete[](void* p) {
    FreeMem(p, g_heap);
}

struct Elem8 {
    short a;
    short b;
    short c;
    short d;

    __forceinline Elem8& operator=(const Elem8& o) {
        c = o.c;
        a = o.a;
        d = o.d;
        b = o.b;
        return *this;
    }
};

struct Vec8 {
    int size;
    int limit;
    Elem8* data;
    int cap;

    __forceinline void Reserve(int newCap) {
        int curSize = size;
        if (newCap == cap) {
            return;
        }
        if (newCap > 0) {
            Elem8* newData = new (&g_allocDesc) Elem8[newCap];
            if (data) {
                int copyCount = curSize < cap ? curSize : cap;
                for (int i = copyCount; i != 0; ) {
                    --i;
                    newData[i] = data[i];
                }
                delete[] data;
            }
            data = newData;
        } else {
            delete[] data;
            data = 0;
        }
        cap = newCap;
    }
};

struct Owner558 {
    unsigned char pad0[0x28];
    int highWater;
    unsigned char pad2c[0x240];
    Vec8 vec;

    Elem8* AllocRange(unsigned short* outIdx, unsigned short count);
};

Elem8* Owner558::AllocRange(unsigned short* outIdx, unsigned short count) {
    int oldSize = vec.size;
    int newSize = oldSize + count;
    if (newSize > vec.limit) {
        highWater += count;
        return 0;
    }
    { int* hw = &highWater; *J_(hw) = *hw < newSize - 1 ? newSize - 1 : *hw; }
    if (newSize > vec.limit) {
        vec.limit = newSize;
    }
    if (newSize > vec.cap) {
        vec.Reserve(vec.limit);
    }
    vec.size = newSize;
    Elem8* dst = &vec.data[oldSize];
    memmove_s(dst, count * 8, &vec.data[*outIdx], count * 8);
    *outIdx = (unsigned short)oldSize;
    return dst;
}
