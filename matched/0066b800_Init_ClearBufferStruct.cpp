// STATUS: 85.4% the four zero stores before memset: original interleaves two of them with the memset argument pushes (scheduling)
extern "C" void* w_memset(void* dst, int c, unsigned n);

struct ClearBuffer {
    int f0, f1, f2, f3, f4;
    char buf[0x80];
    void Init_ClearBufferStruct();
};

// FUNCTION: 0066b800
void ClearBuffer::Init_ClearBufferStruct() {
    f0 = 0;
    f1 = 0;
    f2 = 0;
    f3 = 0;
    w_memset(buf, 0, 0x80);
    f4 = 0;
}
