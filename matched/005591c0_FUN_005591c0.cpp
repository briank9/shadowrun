// STATUS: 13.9%
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 005591c0

typedef unsigned int size_t;

extern void* g_heap;
extern int g_allocDesc;

extern "C" {
    void __stdcall FreeMem(void* p, void* heap);
    unsigned short __cdecl GetExtraCount(int a, int b);
}
void* operator new[](size_t sz, int* desc);

inline void operator delete[](void* p) {
    FreeMem(p, g_heap);
}

struct Elem8 {
    unsigned short a;
    unsigned short b;
    unsigned short c;
    unsigned short d;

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
                if (copyCount != 0) {
                    for (int i = copyCount - 1; i >= 0; i--) {
                        newData[i] = data[i];
                    }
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

struct Owner559 {
    unsigned char pad0[0x28];
    int highWater;
    unsigned char pad2c[0x234];
    int maxTotal;
    unsigned char pad264[0x8];
    Vec8 vec;

    Elem8* PushEntry(unsigned short* outIdx, unsigned short p2, unsigned short p3, int p4, unsigned short p5, unsigned short p6);
};

Elem8* Owner559::PushEntry(unsigned short* outIdx, unsigned short p2, unsigned short p3, int p4, unsigned short p5, unsigned short p6) {
    int oldSize = vec.size;
    if (oldSize == vec.limit) {
        highWater += 1;
        return 0;
    }
    if (highWater < oldSize) {
        highWater = oldSize;
    }
    unsigned short extra = GetExtraCount(p4, 1);
    unsigned short base = *outIdx + p2;
    if ((int)extra + (int)base > maxTotal) {
        return 0;
    }
    *outIdx = (unsigned short)oldSize;
    int newSize = oldSize + 1;
    if (newSize > vec.limit) {
        vec.limit = newSize;
    }
    if (newSize > vec.cap) {
        vec.Reserve(vec.limit);
    }
    vec.size = newSize;
    Elem8* e = &vec.data[oldSize];
    e->a = base;
    e->b = p5;
    e->c = p3;
    e->d = p6;
    return e;
}
