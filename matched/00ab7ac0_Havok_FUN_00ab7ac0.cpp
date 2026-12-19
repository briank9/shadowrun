// TARGET: 0x00ab7ac0
// FUNCTION: 0x00ab7ac0
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00ab7ac0
// STATUS: 12.5% VS2005 draft (553/550B, 4x hkArray<int> copy + dllimport TlsGetValue)

struct Allocator {
    void* Alloc(int size, int tag);              // 0xa49c70
    void Dealloc(void* p, int size, int tag);    // 0xa49ce0
};

extern "C" __declspec(dllimport) Allocator* __stdcall TlsGetValue(int tlsIdx); // 0x198b184
extern int g_tlsIdx; // 0x195b754

struct ArrInt {
    int* data;
    int size;
    int capAndFlags;

    __forceinline void copyFrom(const ArrInt& other) {
        int cap = capAndFlags & 0x3fffffff;
        if (cap < other.size) {
            if ((capAndFlags & 0x80000000u) == 0) {
                TlsGetValue(g_tlsIdx)->Dealloc(data, cap * 4, 0x15);
            }
            data = (int*)TlsGetValue(g_tlsIdx)->Alloc(other.size * 4, 0x15);
            capAndFlags = (capAndFlags & 0x40000000) | other.size;
        }
        int n = other.size;
        size = n;
        int* dst = data;
        const int* src = other.data;
        while (n > 0) {
            *dst++ = *src++;
            --n;
        }
    }
};

struct MyObj {
    unsigned char pad00[0x08];
    ArrInt a08;          // 0x08
    ArrInt a14;          // 0x14
    ArrInt a20;          // 0x20
    ArrInt a2c;          // 0x2c
    unsigned int f38;    // 0x38
    unsigned int f3c;    // 0x3c
    unsigned char f40;   // 0x40

    void Copy(const MyObj* other);
};

void MyObj::Copy(const MyObj* other) {
    a08.copyFrom(other->a08);
    a2c.copyFrom(other->a2c);
    a14.copyFrom(other->a14);
    a20.copyFrom(other->a20);
    f38 = other->f38;
    f3c = other->f3c;
    f40 = other->f40;
}
