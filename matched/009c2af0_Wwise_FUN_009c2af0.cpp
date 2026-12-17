// STATUS: 27.3% byte-load order: original loads field b, then xor eax + mov al for the byte; ours movzx first
// FUNCTION: 009c2af0
struct Engine { void Do(int a, int b, unsigned char c); };
extern Engine* g_engine_9c;
struct Src { char pad[0x24]; int a; int b; unsigned char c; int Run(int u); };
int Src::Run(int u) {
    int hi = b;
    unsigned int cc = c;
    g_engine_9c->Do(a, hi, (unsigned char)cc);
    return 1;
}
