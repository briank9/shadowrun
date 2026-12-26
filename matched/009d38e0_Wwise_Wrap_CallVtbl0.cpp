// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the function stored at +0x00 of the object; used by Wwise::Net_BuildStatePacket.
struct Obj {
    void (*fn)();
    void Wwise_Wrap_CallVtbl0();
};

// FUNCTION: 009d38e0
void Obj::Wwise_Wrap_CallVtbl0() {
    fn();
}
