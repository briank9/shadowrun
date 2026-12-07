// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_heap); }
};
struct Base_0079eef0 {
    virtual ~Base_0079eef0() throw();
    char pad_4[0xc - 4];
};
struct D_0079eef0 : Base_0079eef0 {
    virtual ~D_0079eef0() throw();
    Buf buffer;
};
// FUNCTION: 0079eef0
D_0079eef0::~D_0079eef0() throw()
{
}
