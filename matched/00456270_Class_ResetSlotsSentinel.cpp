// STATUS: MATCH
// DOES: [Network] Resets an entry of the server list.
// NAME: ServerRecord_Reset
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern const wchar_t g_emptyW[];                      // 0x00f0d35c

struct WS {
    wchar_t* s;
    ~WS();
    WS& operator=(const wchar_t* src);                // 0x467860
    bool IsBlank() const;                             // 0x466dc0
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Slots {
    int a;
    int b;
    WS name;
    WS s0c;
    char pad10[0x128 - 0x10];
    WS s128;
    WS s12c;
    Array<WS> arr;
    WS s138;
    int sentinel;
    bool f140, f141, f142, f143;
    unsigned char lo : 6;
    unsigned char hi : 2;
    void Reset(int a_, int b_, const WS& n);
};

// FUNCTION: 00456270
void Slots::Reset(int a_, int b_, const WS& n)
{
    a = a_;
    b = b_;
    name = n.IsBlank() ? g_emptyW : n.s;
    hi = 2;
    s0c = g_emptyW;
    s128 = g_emptyW;
    s12c = g_emptyW;
    arr.Resize(0);
    s138 = g_emptyW;
    lo = 0;
    f140 = false;
    f141 = false;
    f142 = false;
    f143 = false;
    sentinel = 9999;
}
