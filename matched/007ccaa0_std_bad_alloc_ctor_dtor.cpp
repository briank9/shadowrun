// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the list of drawing steps for a frame.
// NAME: sr::MultipassSnapshot::MultipassSnapshot
// MultipassSnapshot constructor. See the corresponding destructor at 007cc000.
#include <new>
extern void *g_newHeap, *g_heap;
extern int g_numEntries;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
struct AllocDesc {};
extern AllocDesc g_alloc;
inline void* operator new[](unsigned size, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(size, g_newHeap);
    if (!p) throw std::bad_alloc();
    return p;
}

struct Mode { void SetModeHandler(int); };
typedef void (*Handler)();
void DefaultPass(); // 00554e30
void DefaultRefHandler(); // 007c9c50
void Ignore(); // 0x554e20
void ActivateIfEnabled(); // 0x7cbb70
void Pass1(); // 0x7cc200
void Pass2(); // 0x7cc970
void Pass3(); // 0x7cb9d0
void Pass4(); // 0x7cba00
void Pass5(); // 0x7cba30
void Pass6(); // 0x7cba50
void Pass7(); // 0x7cba70
void Pass8(); // 0x7cba90
void Pass9(); // 0x7c9c80
void Pass10(); // 0x7cbab0
void Pass11(); // 0x7cbad0
void Pass13(); // 0x7cbaf0
void Pass14(); // 0x7cbb10
void Pass15(); // 0x7cbb30
void Pass18(); // 0x7ca730
void Pass20(); // 0x7cc9c0
void Pass21(); // 0x7cca60
void Pass22(); // 0x7cbbb0
void Pass24(); // 0x7c9cd0

namespace PixelStorm {
struct PixelStormSnapshot {
    virtual ~PixelStormSnapshot();
    PixelStormSnapshot(int, int, int, int, int, int);
    char pad04[0x2e0 - 4];
    Mode** modes;
    int pad2e4;
    Handler* handlers;
    char pad2ec[0x360 - 0x2ec];
};
}

struct Tonemap {
    int data[10];
    Tonemap();
    ~Tonemap();
};

struct State {
    int a, b;
    void* ptr;
    int count;
    bool ready, active;
    State() : a(0), b(0), ptr(0), count(0) {}
    ~State();
};

struct Buffer {
    int* data;
    int size;
    Buffer() : data(0), size(0) {}
    ~Buffer();
    __forceinline void Resize(int n) {
        if (n == size) return;
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            size = n;
            data = new (g_alloc) int[size];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
};

struct Index {
    int capacity;
    Handler handler;
    Index() : capacity(0), handler(DefaultRefHandler) {}
};
struct RefArray {
    int count;
    void* data;
    int used;
    Index index;
    RefArray() : count(0), data(0), used(0) {}
    ~RefArray();
};

namespace sr {
struct MultipassSnapshot : PixelStorm::PixelStormSnapshot {
    Tonemap tonemap;
    State state;
    Buffer entries;
    RefArray r3a4, r3b8, r3cc, r3e0, r3f4, r408, r41c;
    Buffer extra;
    MultipassSnapshot(int, int, int, int, int, int);
    virtual ~MultipassSnapshot();
};

// FUNCTION: 007ccaa0
MultipassSnapshot::MultipassSnapshot(int a, int b, int c, int d, int e, int f)
    : PixelStormSnapshot(a, b, c, d, e, f) {
    for (int i = 0; i <= 24; ++i)
        handlers[i] = DefaultPass;
    handlers[1] = Pass1;
    handlers[2] = Pass2;
    handlers[3] = Pass3;
    handlers[4] = Pass4;
    handlers[5] = Pass5;
    handlers[6] = Pass6;
    handlers[7] = Pass7;
    handlers[8] = Pass8;
    handlers[9] = Pass9;
    handlers[10] = Pass10;
    handlers[11] = Pass11;
    handlers[13] = Pass13;
    handlers[14] = Pass14;
    handlers[15] = Pass15;
    handlers[16] = Ignore;
    handlers[17] = Ignore;
    handlers[18] = Pass18;
    handlers[19] = ActivateIfEnabled;
    handlers[20] = Pass20;
    handlers[21] = Pass21;
    handlers[22] = Pass22;
    handlers[24] = Pass24;

    modes[1]->SetModeHandler(2);
    modes[6]->SetModeHandler(3);
    modes[10]->SetModeHandler(3);
    modes[11]->SetModeHandler(1);
    modes[15]->SetModeHandler(3);

    state.active = false;
    entries.Resize(g_numEntries);
    for (int i = 0; i < entries.size; ++i)
        entries.data[i] = 0;
    state.ready = true;
}
}
