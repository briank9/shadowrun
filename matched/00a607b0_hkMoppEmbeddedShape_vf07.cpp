// STATUS: 11.1% (reconstructed from disassembly; rdtsc timer + MOPP query wrapper)
// FUNCTION: 0x00a607b0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" {
    unsigned __int64 __rdtsc(void);
    void* __stdcall TlsGetValue(unsigned long);
}
#pragma intrinsic(__rdtsc)
extern unsigned long g_tls;
struct TlsStream {
    int f0;
    unsigned int* cur;
    int f8;
    unsigned int* end;
};
struct __declspec(align(16)) MoppQuery {
    char pad0[0x10];
    float f10, f14, f18, f1c;
    unsigned int u20, u24, u28;
    char pad2c[0x54];
    int z80, z84;
};
struct Collector {
    char pad0[0x20];
    int stack[8];
    int depth;
};
struct MoppRunner {
    char pad[16];
    void Run(char* out, void* shapeBase, MoppQuery* q, void* input, Collector* col);
};
struct hkMoppEmbeddedShape {
    char pad0[0x10];
    char m_base[8];
    unsigned int u18;
    unsigned int u1c;
    char pad20[0x20];
    float f40, f44, f48, f4c;
    char* vf07(char* out, void* input, Collector* col);
};
char* hkMoppEmbeddedShape::vf07(char* out, void* input, Collector* col) {
    TlsStream* s = (TlsStream*)TlsGetValue(g_tls);
    if (s->cur < s->end) {
        s->cur[0] = (unsigned int)"TtrcMopp";
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur[1] = t;
        s->cur += 3;
    }
    col->depth += 1;
    MoppQuery q;
    q.f10 = f40;
    q.f14 = f44;
    q.f18 = f48;
    q.f1c = f4c;
    q.u20 = u18;
    q.u24 = u1c;
    q.u28 = u1c;
    q.z80 = 0;
    q.z84 = 0;
    MoppRunner runner;
    runner.Run(out, m_base, &q, input, col);
    col->depth -= 1;
    if (*out != 0) {
        col->stack[col->depth] = 0;
    }
    s = (TlsStream*)TlsGetValue(g_tls);
    if (s->cur < s->end) {
        s->cur[0] = 0x00f2f250;
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur[1] = t;
        s->cur += 3;
    }
    return out;
}
