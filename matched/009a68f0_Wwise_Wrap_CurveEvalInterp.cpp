// STATUS: MATCH
// FUNCTION: 0x009a68f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Inner {
    void target();
};
struct Outer {
    char pad[0x14];
    Inner* inner;
    void Wwise_Wrap_CurveEvalInterp() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CurveEvalInterp;
