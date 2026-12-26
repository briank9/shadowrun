// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs one agent for a pair of bodies and passes the contact points it found to its contact manager; notes when the memory has run out.
// NAME: hkSimulation_processAgentCollideOnly
// FILLER: J_ (x ? x : x) on the collector pointer makes no code; it only selects eax for the load before the call.
// FUNCTION: 00ac5280
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern float g_c0;

struct ErrObj {
    int f00;
    int failed;
    int f08;
    char pad0c[0x8];
    int f14;
    char pad18[0x10];
    int f28;
    int getRemaining() const {
        int used = f28 + f14;
        return (f08 > used) ? (f08 - used) : 0;
    }
};

extern ErrObj* g_err;

struct Output {
    char* cur;
    char pad04[0xc];
    char buf[0x3020];
    float f3030;
    char pad3034[0x2c];
    int f3060;
};

struct Input {
    char* base;
    char pad04[0xc];
    unsigned char f10;
    char pad11[0x1f];
    char* f30;
};

struct Collector {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void emit(void* a, void* b, Input* in, Output* out) = 0;
};

struct Body {
    char pad00[0x0c];
    Collector* col;
    char f10;
    char pad11[0x3];
    void* f14;
    void* f18;
    void dispatch(Input* in, Output* out);
};

extern "C" void __cdecl hk_00b18550(Body* b, Input* in, Output* out, Collector* col);

inline void setInput(Input* in, Body* b) {
    char* base = in->base;
    in->f30 = base + 0x1b3c;
    in->f10 = (unsigned char)base[b->f10 * 0x3c + 0x1b10];
}

void __stdcall hk_00ac5280(Body* b, Input* in, Output* out) {
    out->f3030 = g_c0;
    out->f3060 = 0;
    out->cur = out->buf;
    setInput(in, b);
    hk_00b18550(b, in, out, J_(b->col)); // FILLER: see the header
    if (g_err->getRemaining() == 0) {
        g_err->failed = 1;
    }
    if (g_err->failed != 1 && out->cur != out->buf) {
        b->col->emit(b->f14, b->f18, in, out);
    }
}
