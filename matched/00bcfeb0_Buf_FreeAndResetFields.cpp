// STATUS: MATCH
// DOES: [Rendering] If the value at +0x00 of the object is zero, clears +0x04, +0x08 and +0x00; otherwise frees the value at +0x00 and clears +0x04, +0x08 and +0x00.
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_buf_free_tag;

struct Buf {
    void* p;
    int f4;
    int f8;

    void FreeAndResetFields();
};

// FUNCTION: 00bcfeb0
void Buf::FreeAndResetFields() {
    if (p != 0) {
        Mem_FreeOrRelease(p, g_buf_free_tag);
    }
    f4 = 0;
    f8 = 0;
    p = 0;
}
