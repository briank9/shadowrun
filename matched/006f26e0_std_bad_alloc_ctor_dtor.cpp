// STATUS: 57.5% Real size 1743 (TSV 1716). Record assignment. String array loops spill index offsets, differing in register use and alignment.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct AllocDesc { void* heap; };
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 004665d0
inline void* operator new[](unsigned bytes, const AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
void* operator new[](unsigned bytes, AllocDesc&);
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    }
};

template<class T, class Alloc = const AllocDesc> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (static_cast<Alloc&>(g_allocDesc)) T[n];
                }
                for (volatile int i = 0; i < capacity; ++i) {
                    int j = i;
                    data[j] = src[j];
                }
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct Label {
    virtual ~Label();
    char text[64];
    Label& operator=(const Label&) { text[0] = 0; return *this; }
};
struct Field10 { char bytes[10]; };
struct Field18 { char bytes[18]; };
struct Block { __int64 words[3]; };
struct Key { int words[8]; };
struct Record {
    int a, b, c, d;
    Key key;
    int e, f, g, h, i;
    Label label;
    Field10 first;
    Field18 second;
    WS name, description, value;
    unsigned char flags[2];
    bool enabled;
    Array<WS, AllocDesc> strings;
    Block blocks[12];
    Array<WS> keys, values;
    int entries[32];
    int x, y, z;
    short type;
    Record& operator=(const Record&);
};

// FUNCTION: 006f26e0
Record& Record::operator=(const Record& o) {
    a = o.a; b = o.b; c = o.c; d = o.d;
    key = o.key;
    e = o.e; f = o.f; g = o.g; h = o.h; i = o.i;
    label = o.label;
    first = o.first;
    second = o.second;
    name = o.name;
    description = o.description;
    value = o.value;
    for (int j = 0; j < 2; ++j) flags[j] = o.flags[j];
    enabled = o.enabled;
    strings = o.strings;
    for (int j = 0; j < 12; ++j) blocks[j] = o.blocks[j];
    keys = o.keys;
    values = o.values;
    for (int j = 0; j < 32; ++j) entries[j] = o.entries[j];
    x = o.x; y = o.y; z = o.z; type = o.type;
    return *this;
}
