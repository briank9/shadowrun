// STATUS: MATCH
// DOES: [Menus] Destroys the list of dedicated servers with all its server records.
// NAME: CXUIDedicatedServerList::~CXUIDedicatedServerList
// Non-virtual destructor with an empty body: member dtors in reverse order: +0x48 (out of line 0x422c30,
// no state), WS +0x34 (state 2), buffer vec +0x18 (state 1), vec of 0x148-byte elements +0x8 (state 0).
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) { long* r = Rc(); Mem_FreeOrRelease(r, g_heap); } } };

struct Elem {
    char pad[0x148];
    ~Elem();              // 0x419610
};

struct ElemVec {          // dtor 0x41f880
    int count, reserved;
    Elem* data;
    int capacity;
    ~ElemVec() { if (data) delete[] data; }
};

struct BufVec {           // dtor 0x413ca0
    int count, reserved;
    void* data;
    int capacity;
    ~BufVec() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct Owned {
    char pad[0x20];
    ~Owned();             // 0x422c30
};

struct Obj {
    int pad_0[2];
    ElemVec elems;        // +0x08
    BufVec bufs;          // +0x18
    int pad_28[3];
    WS name;              // +0x34
    int pad_38[4];
    Owned owned;          // +0x48
    ~Obj();
};

// FUNCTION: 00422e20
Obj::~Obj() {
}
