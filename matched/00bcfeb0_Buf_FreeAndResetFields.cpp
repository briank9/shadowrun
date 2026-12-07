// STATUS: MATCH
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
