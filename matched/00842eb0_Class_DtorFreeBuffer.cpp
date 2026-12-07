// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct Base_00842eb0 {
    virtual ~Base_00842eb0() throw();
    char pad_4[0xc - 4];
};
struct D_00842eb0 : Base_00842eb0 {
    virtual ~D_00842eb0() throw();
    Buf buffer;
};
// FUNCTION: 00842eb0
D_00842eb0::~D_00842eb0() throw()
{
}
