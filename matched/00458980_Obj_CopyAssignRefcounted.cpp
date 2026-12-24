// STATUS: MATCH
// DOES: [Network] Copies the record of a dedicated server.
// NAME: ServerRecord_Assign
// Copy assignment for the record whose destructor is at 00419610.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS() throw() : s(0) {}
    WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() throw() {
        if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Endpoint { unsigned char bytes[10]; };
struct Address { unsigned char bytes[18]; };
struct Session {
    virtual void Format();
    char text[64];
    Endpoint endpoint;
    Address address;
    __forceinline Session& operator=(const Session& o) {
        text[0] = 0;
        endpoint = o.endpoint;
        address = o.address;
        return *this;
    }
};
struct State {
    char data[0xb8];
    State& operator=(const State& o);  // 0x454d40
};
struct Holder {
    int field0, field4;
    WS a, b;
    Session session;
    State state;
    WS c, d;
    Array<WS> names;
    WS name;
    int value;
    unsigned char byte0, byte1, pair[2];
    unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1;
};
typedef Holder& (Holder::*Assign)(const Holder&);

// FUNCTION: 00458980 ??4Holder@@QAEAAU0@ABU0@@Z
Assign GetAssign() { return &Holder::operator=; }
