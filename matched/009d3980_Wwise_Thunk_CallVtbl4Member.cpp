// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls the function stored at +0x04 of the object; used by Wwise_Stream_DecodeChunkLoop.
struct Obj {
    int pad;
    void (*fn)();
    void Wwise_Thunk_CallVtbl4Member();
};

// FUNCTION: 009d3980
void Obj::Wwise_Thunk_CallVtbl4Member() {
    fn();
}
