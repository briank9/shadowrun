// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates a network message with a copy of a message of the game.
// NAME: PCNetwork::WrapperMessage::WrapperMessage_WithData
#include <new>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstsize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
extern int g_0193e098;
extern void* vt_WrapperMessage;          // 0xf3a610
extern void* vt_TrunkPortAddress;        // 0xf0f4e4
extern void* vt_DyconetConnectionIndex;  // 0xf1c910

struct Hd { int v; };
struct Pad44 { int pad[0x44 / 4]; };
struct Src : Pad44, Hd { };

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

struct WrapperMessage {
    int pad[0xb0 / 4];
    void* buf;
    unsigned size;
    unsigned cap;
    char flag;
    WrapperMessage* ctor_dtor(char flag, Src* s, const void* data, unsigned n);
};

// FUNCTION: 0067d130
WrapperMessage* WrapperMessage::ctor_dtor(char fl, Src* s, const void* data, unsigned n) {
    char* p = (char*)this;
    DW(0x4, g_0193e098);
    DW(0x8, 0);
    DW(0xc, 0);
    VT(0x0, vt_WrapperMessage);
    BY(0x14, 0);
    VT(0x10, vt_TrunkPortAddress);
    DW(0x54, 4);
    DW(0x58, 0);
    DW(0x5c, 0x80000000);
    DW(0x60, 0x80000000);
    DW(0xac, 0x80000000);
    BY(0x6c, 0);
    VT(0x68, vt_DyconetConnectionIndex);
    buf = 0;
    size = n;
    if (n > 0) {
        cap = n + 0x10;
        void* b = Mem_AllocWithTlsHeap(n + 0x10, g_tlsHeap);
        if (b == 0) throw std::bad_alloc();
        buf = b;
        memcpy_s(b, size, data, size);
    } else {
        cap = 0;
    }
    Hd* h = s;
    DW(0xac, h->v);
    BY(0x6c, 0);
    flag = fl;
    return this;
}
