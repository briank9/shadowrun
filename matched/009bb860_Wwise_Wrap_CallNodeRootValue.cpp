// STATUS: MATCH
// FUNCTION: 0x009bb860
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes the call on to the sound object at offset 0x60.
// NAME: Wwise::PBI_GetMasterSettings

struct Inner {
    void target();
};
struct Outer {
    char pad[0x60];
    Inner* inner;
    void Wwise_Wrap_CallNodeRootValue() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CallNodeRootValue;
