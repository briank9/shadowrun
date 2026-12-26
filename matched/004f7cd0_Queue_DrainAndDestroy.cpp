// STATUS: MATCH
// DOES: [Map] Destroys a part of the map with its objects.
// NAME: Adept::Cell::~Cell
// Destructor: base (0x5455d0) + Buf c0, Buf c8, List d0, LockedQueue e0 {List; CS f0}, List 110.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Listener { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                  virtual void v5(); virtual void v6(); virtual void OnDrain(); };
struct Item { int pad[3]; Listener* l; };

struct Buf {
    void* p;
    int n;
    ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct HandleList480fc0 {
    int d[4];
    ~HandleList480fc0();                 // 0x480fc0
    void Clear();            // 0x481030
    Item* PopFirstValid();   // 0x4f7a60
};

struct CS {
    int c[6];
    ~CS() { DeleteCriticalSection(c); }
};

struct LockedQueue {
    HandleList480fc0 list;
    CS cs;
    int pad[2];
};

struct EntityBase {
    char pad[0xc0];
    ~EntityBase();           // 0x5455d0
};

struct Queue : EntityBase {
    Buf b0;          // c0
    Buf b1;          // c8
    HandleList480fc0 pending;    // d0
    LockedQueue q;   // e0
    HandleList480fc0 l110;       // 110
    ~Queue();
};

// FUNCTION: 004f7cd0
Queue::~Queue()
{
    EnterCriticalSection(q.cs.c);
    Item* it;
    while ((it = q.list.PopFirstValid()) != 0) {
        LeaveCriticalSection(q.cs.c);
        Listener* l = it->l;
        if (l) l->OnDrain();
        EnterCriticalSection(q.cs.c);
    }
    LeaveCriticalSection(q.cs.c);
    pending.Clear();
}
