// STATUS: MATCH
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
// Reference-counted string: the count sits in the 4 bytes before the text. The small inline steps are nested the way
// the operand order of the last array loop needs them (one more level gives other temporary numbers).
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    bool Valid() const { return s != 0; }
    static void FreeBlock(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void Retain(char* p) { if (p) InterlockedIncrement((long*)(p - 4)); }
    void AddRef() { Retain(s); }
    void Free() { FreeBlock(s - 4); }
    void Release() { if (Valid() && InterlockedDecrement(Rc()) == 0) Free(); }
    void Set(char* p) { s = p; AddRef(); }
    WS() : s(0) {}
    WS(const WS& o) : s(o.s) { AddRef(); }
    WS& operator=(const WS& o) {
        Release();
        Set(o.s);
        return *this;
    }
    ~WS() { Release(); }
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
// The two network addresses behind the text. Their own struct with its own operator= gives the original frame and
// registers in the array loops below.
struct SessionEndpoints {
    struct Local { unsigned char bytes[10]; } local;
    struct Remote { unsigned char bytes[18]; } remote;
    SessionEndpoints& operator=(const SessionEndpoints& o) { local = o.local; remote = o.remote; return *this; }
};
struct SessionAddress {
    virtual void Format();
    char text[64];
    SessionEndpoints endpoints;
    __forceinline SessionAddress& operator=(const SessionAddress& o) {
        text[0] = 0;
        endpoints = o.endpoints;
        return *this;
    }
};
#pragma pack(pop)
struct RecordId { int words[8]; };
struct Block24 { __int64 words[3]; };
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
