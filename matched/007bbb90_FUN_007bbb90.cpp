// STATUS: 9.3% (new from disassembly; Owner::Finalize resizing and copying DynArr28 with 4 bitfields)
// FLAGS: /O2 /Gy
typedef unsigned int size_t;

extern void* g_alloc;   // 0x11e86e0
extern void* g_freeCtx; // 0x11e86d8

void* operator new[](size_t size, void* alloc);
inline void* operator new(size_t, void* p) { return p; }
void __stdcall FreeMem(void* ptr, void* ctx); // 0x466680

struct Elem28 {
    float f0, f4, f8, fc, f10, f14;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    unsigned b3 : 1;

    Elem28(); // 0x7b16c0
    Elem28(const Elem28& o); // 0x7aca10
    Elem28& operator=(const Elem28& o) {
        f0 = o.f0;
        f4 = o.f4;
        f8 = o.f8;
        fc = o.fc;
        f10 = o.f10;
        f14 = o.f14;
        b0 = o.b0;
        b1 = o.b1;
        b2 = o.b2;
        b3 = o.b3;
        return *this;
    }
};

struct DynArr28 {
    Elem28* data;
    int count;

    __forceinline void Resize(int newCount) {
        if (newCount != count) {
            if (newCount > 0) {
                Elem28* nd = new (&g_alloc) Elem28[newCount];
                if (data) {
                    int n = (newCount < count) ? newCount : count;
                    for (int i = n - 1; i >= 0; --i) {
                        new (&nd[i]) Elem28(data[i]);
                    }
                    FreeMem(data, g_freeCtx);
                }
                data = nd;
            } else {
                FreeMem(data, g_freeCtx);
                data = 0;
            }
            count = newCount;
        }
    }

    __forceinline DynArr28& operator=(const DynArr28& o) {
        if (this != &o) {
            if (o.count > 0) {
                if (o.count != count) {
                    if (data) FreeMem(data, g_freeCtx);
                    count = o.count;
                    data = new (&g_alloc) Elem28[o.count];
                }
                for (int i = 0; i < count; ++i) {
                    data[i] = o.data[i];
                }
            } else if (data) {
                FreeMem(data, g_freeCtx);
                count = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Owner {
    char pad0[0xd90];
    DynArr28 arr;
    float f_d98;
    char pad_d9c[0x10];
    int newCount;
    unsigned char flag_db0;

    bool Finalize(DynArr28* outArr, float* outVal);
};

// FUNCTION: 007bbb90
bool Owner::Finalize(DynArr28* outArr, float* outVal) {
    if (!flag_db0) return false;
    arr.Resize(newCount);
    *outArr = arr;
    *outVal = f_d98;
    newCount = 0;
    if (arr.count != 0) {
        FreeMem(arr.data, g_freeCtx);
        arr.data = 0;
        arr.count = 0;
    }
    flag_db0 = 0;
    return true;
}
