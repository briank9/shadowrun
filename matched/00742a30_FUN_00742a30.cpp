// STATUS: 20%
// FUNCTION: 0x00742a30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    __forceinline WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    }
};

struct S16 {
    int a;
    int b;
    WS s;
    int pad;
    S16();  // 0x45b7a0
    ~S16(); // 0x45b7b0
    __forceinline S16& operator=(const S16& o) {
        a = o.a;
        b = o.b;
        s = o.s;
        return *this;
    }
};

struct ArrayS16 {
    S16* data;
    int capacity;
    ArrayS16& operator=(const ArrayS16& o);
};

ArrayS16& ArrayS16::operator=(const ArrayS16& o) {
    if (this != &o) {
        int n = o.capacity;
        if (n > 0) {
            const S16* src = o.data;
            if (n != capacity) {
                if (data) delete[] data;
                capacity = n;
                data = new (g_allocDesc) S16[n];
            }
            for (int i = 0; i < capacity; i++) {
                S16& d = data[i];
                const S16& s = src[i];
                d.a = s.a;
                d.b = s.b;
                d.s = s.s;
            }
        } else if (data) {
            delete[] data;
            capacity = 0;
            data = 0;
        }
    }
    return *this;
}
