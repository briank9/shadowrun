// STATUS: MATCH
// DOES: [Network] Sends the next ping request to servers whose ping is not known yet.
// NAME: ServerPingData_SendNextRequest
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct Pair { int a, b; };


struct XNADDR { unsigned ip[2]; unsigned short port; unsigned char mac[6], online[20]; };
struct XNKID { unsigned char b[8]; };
struct XNKEY { unsigned char b[16]; };
struct XNQOS;
extern "C" int __stdcall XNetQosLookup(unsigned n, const XNADDR** addrs, const XNKID** ids, const XNKEY** keys,
    unsigned nIps, void* ip, void* service, unsigned probes, unsigned bps, unsigned flags, void* event, XNQOS** out);

template<class T> struct Tagged { unsigned short tag; T value; };
#pragma pack(push, 2)
struct Session {
    Pair pair;
    char pad8[0x44];
    Tagged<XNKID> id;
    Tagged<XNKEY> key;
    char pad68[0x46];
    XNADDR addr;
    Tagged<XNKID> GetId() const { return id; }
    Tagged<XNKEY> GetKey() const { return key; }
};
#pragma pack(pop)

struct Sessions {
    int alloc;
    Session** blocks;
    unsigned size, start, count;
    Session& front() { return *blocks[size <= start ? start - size : start]; }
    void pop_front() {
        if (count) {
            if (size <= ++start) start = 0;
            if (--count == 0) start = 0;
        }
    }
};
struct QosQueue {
    int pad[5];
    Sessions pending;
    XNQOS* qos;
    Vec<Pair> pairs;
    void Lookup();
};

// FUNCTION: 00458450
void QosQueue::Lookup() {
    int n = pending.count > 1 ? 1 : pending.count;
    pairs.SetCount(n);
    XNADDR addresses[1];
    XNKID ids[1];
    XNKEY keys[1];
    const XNADDR* pa[1];
    const XNKID* pi[1];
    const XNKEY* pk[1];
    for (int i = 0; i < n; i++) {
        Session& s = pending.front();
        pairs.arr.data[i] = s.pair;
        addresses[i] = s.addr;
        pa[i] = &addresses[i];
        ids[i] = s.GetId().value;
        pi[i] = &ids[i];
        keys[i] = s.GetKey().value;
        pk[i] = &keys[i];
        pending.pop_front();
    }
    if (XNetQosLookup(n, pa, pi, pk, 0, 0, 0, 8, 0x10000, 0, 0, &qos) != 0)
        qos = 0;
}
