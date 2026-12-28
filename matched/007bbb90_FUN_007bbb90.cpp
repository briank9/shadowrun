// STATUS: MATCH
// DOES: [Containers] Trims the collected 28-byte records to their final count, copies them with their value to the caller and clears the collection; returns false when none was started.
// FLAGS: /O2 /Gy
typedef unsigned int size_t;
extern int g_alloc; // 0x11e86e0
extern void* g_freeCtx; // 0x11e86d8
void* __cdecl operator new[](size_t size, int* alloc);
inline void* operator new(size_t, void* p) { return p; }
void __stdcall FreeMem(void* ptr, void* ctx); // 0x466680

struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Elem28 {
    Vec3 a, b;
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    unsigned b3 : 1;
    Elem28(); // 0x7b16c0
    Elem28(const Elem28& o); // 0x7aca10
    __forceinline Elem28& operator=(const Elem28& o) { a = o.a; b = o.b; b0 = o.b0; b1 = o.b1; b2 = o.b2; b3 = o.b3; return *this; }
};

struct Array28 {
    Elem28* data;
    int count;
    void Free() { if (count != 0) { FreeMem(data, g_freeCtx); data = 0; count = 0; } }
    __forceinline void Resize(int n) {
        if (n != count) {
            if (n > 0) {
                Elem28* nd = new (&g_alloc) Elem28[n];
                if (data) {
                    int i = n < count ? n : count;
                    while (i) { --i; nd[i].Elem28::Elem28(data[i]); }
                    FreeMem(data, g_freeCtx);
                }
                data = nd;
            } else {
                FreeMem(data, g_freeCtx);
                data = 0;
            }
            count = n;
        }
    }
    __forceinline void Assign(const Array28& o) {
        if (this != &o) {
            int n = o.count;
            if (n > 0) {
                const Elem28* src = o.data;
                if (n != count) {
                    if (data) FreeMem(data, g_freeCtx);
                    count = n;
                    data = new (&g_alloc) Elem28[n];
                }
                for (int i = 0; i < count; i++)
                    data[i] = src[i];
            } else if (data) {
                FreeMem(data, g_freeCtx);
                count = 0; data = 0;
            }
        }
    }
};

struct Owner {
    char pad0[0xd90];
    Array28 arr; // +0xd90
    float value; // +0xd98
    char pad_d9c[0x10];
    int newCount; // +0xdac
    bool flag_db0;
    bool Finalize(Array28* outArr, float* outVal);
};

// FUNCTION: 007bbb90
bool Owner::Finalize(Array28* outArr, float* outVal) {
    if (!flag_db0) return false;
    arr.Resize(newCount);
    outArr->Assign(arr);
    *outVal = value;
    newCount = 0;
    arr.Free();
    flag_db0 = false;
    return true;
}
