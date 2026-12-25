// STATUS: MATCH
// DOES: [Rendering] Destroys a record of a shader description with six counted texts.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct Holder {
    WS a;     // 0
    WS b;     // 4
    int c, d; // 8, c
    WS e;     // 10
    WS f;     // 14
    WS g;     // 18
    int h[3]; // 1c
    WS i;     // 28
    ~Holder();
};
// FUNCTION: 005801f0
Holder::~Holder() {}
