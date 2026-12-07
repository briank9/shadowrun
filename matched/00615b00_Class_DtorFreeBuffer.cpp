// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct Base_00615b00 {
    virtual ~Base_00615b00() throw();
    char pad_4[0x2c - 4];
};
struct D_00615b00 : Base_00615b00 {
    virtual ~D_00615b00() throw();
    Buf buffer;
};
// FUNCTION: 00615b00
D_00615b00::~D_00615b00() throw()
{
}
