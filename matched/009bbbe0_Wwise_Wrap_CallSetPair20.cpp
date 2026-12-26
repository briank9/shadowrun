// STATUS: MATCH
// FUNCTION: 0x009bbbe0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Obj_SetPair20 (009a9cf0) on the value at +0x64 of the object with the argument; used by Wwise::SourceMemPCM_Start and 4 more functions.

struct Inner {
    void target();
};
struct Outer {
    char pad[0x64];
    Inner* inner;
    void Wwise_Wrap_CallSetPair20() { inner->target(); }
};
void (Outer::*p_keep)() = &Outer::Wwise_Wrap_CallSetPair20;
