// STATUS: MATCH
// DOES: [HUD] Makes a list entry of the buy screen equal to another one.
// NAME: BuyListEntry_Assign
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
        s = o.s;
        if (s != 0)
            InterlockedIncrement(Rc());
        return *this;
    }
};

struct NodeRef {
    int n;
    NodeRef& operator=(const NodeRef& o);
};

struct Rec {
    int a0;
    int a4;
    WS s8;
    WS sc;
    int a10;
    int a14;
    int a18;
    NodeRef r1c;
    int a20;
    int a24;
    char c28;
};

// FUNCTION: 00923fd0 ??4Rec@@QAEAAU0@ABU0@@Z
Rec& (Rec::*UseAssign())(const Rec&) { return &Rec::operator=; }
