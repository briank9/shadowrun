// STATUS: MATCH
// FUNCTION: 0x00992f10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Closes the stream of a bank file and clears its fields.
// NAME: Wwise::BankReader_Close

struct Handle {
    virtual void Release();
};
struct Obj {
    int f0, f4, f8, fc, f10, f14, f18;
    Handle* handle;
    int Reset();
};
int Obj::Reset() {
    if (handle) {
        handle->Release();
        handle = 0;
    }
    f18 = 0;
    f8 = 0;
    return 1;
}
