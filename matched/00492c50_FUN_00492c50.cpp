// STATUS: 44.4% out-pointer thiscall: original keeps d+c in edx and the out pointer in eax (ours swaps them); register swap not fixed by order/join tricks
struct OutPair { void* first; int second; };
struct Ctx492 {
    int pad0[3];
    int c;                                             // +0x0c
    int d;                                             // +0x10
    void Make(OutPair* out);
};
// FUNCTION: 00492c50
void Ctx492::Make(OutPair* out) { int s = d; OutPair* o = out; s += c; o->first = this; o->second = s; }
