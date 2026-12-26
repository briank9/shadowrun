// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Debug] Calls memset (00a4ca00) on the part at +0x08 of the object; virtual function 05 of hkDefaultError.
// NAME: hkDefaultError_Call_memset
struct Inner_00a4c040 {
    void target();
};

struct Outer_00a4c040 {
    char pad[0x8];
    Inner_00a4c040 inner;
    void run();
};

// FUNCTION: 00a4c040
void Outer_00a4c040::run() {
    inner.target();
}
