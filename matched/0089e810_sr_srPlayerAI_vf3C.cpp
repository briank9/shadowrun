// STATUS: MATCH
struct Inner { char pad[0x138]; float a; char pad2[4]; float b; };
extern const double g_k;
struct srPlayerAI {
    char pad[0x1d8];
    Inner* inner;
    bool Base();
    bool vf3C();
};
// FUNCTION: 0089e810
bool srPlayerAI::vf3C() {
    if (!Base()) return false;
    Inner* i = inner;
    if (g_k > (double)i->a - (double)i->b) return false;
    return true;
}

