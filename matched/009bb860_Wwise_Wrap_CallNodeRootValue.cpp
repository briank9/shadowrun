// STATUS: MATCH
// FUNCTION: 0x009bb860
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Inner {
    void target();
};
struct Outer {
    char pad[0x60];
    Inner* inner;
    void Wwise_Wrap_CallNodeRootValue() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CallNodeRootValue;
