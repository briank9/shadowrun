// STATUS: MATCH
// FUNCTION: 0x009bbbe0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Inner {
    void target();
};
struct Outer {
    char pad[0x64];
    Inner* inner;
    void Wwise_Wrap_CallSetPair20() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CallSetPair20;
