// STATUS: 71.8% compiler-made operator= of the 0x280-byte record; 6 of 517 rows differ (fld/fstp against movq at +0x88, one loop alignment, one operand order)
// DOES: [Network] Copies one session record: address, names, strings, key/value lists and tables; the cached address text is cleared.
// NAME: ConsoleSessionRecord::operator=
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
                for (int i = 0; i < capacity; ++i) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
#pragma pack(push, 1)
// The original copies the first 8 bytes with movq; as a double they go through fld/fstp, but every other register
// and stack slot then agrees. The true member type is not known.
struct SessionEndpoint {
    double host;
    unsigned short port;
    SessionEndpoint& operator=(const SessionEndpoint& o) { host = o.host; port = o.port; return *this; }
};
struct NetAddress { unsigned char bytes[18]; };
#pragma pack(pop)
struct SessionAddress {
    virtual void Format();
    char text[64];
    SessionEndpoint endpoint;
    NetAddress address;
    __forceinline SessionAddress& operator=(const SessionAddress& o) {
        text[0] = 0;
        endpoint = o.endpoint;
        address = o.address;
        return *this;
    }
};
struct Block24 { __int64 words[3]; };
struct RecordId { int words[8]; };
struct ConsoleSessionRecord {
    int a, b;
    unsigned __int64 key;
    RecordId id;
    int e, f, g, h, i;
    SessionAddress address;
    WS name, description, value;
    unsigned char flags[2];
    bool enabled;
    Array<WS, AllocDesc> strings;
    Block24 blocks[12];
    Array<WS> keys, values;
    int entries[32];
    int x, y, z;
    short type;
};

typedef ConsoleSessionRecord& (ConsoleSessionRecord::*Assign)(const ConsoleSessionRecord&);
// FUNCTION: 006f26e0 ??4ConsoleSessionRecord@@QAEAAU0@ABU0@@Z
Assign GetAssign() { return &ConsoleSessionRecord::operator=; }
