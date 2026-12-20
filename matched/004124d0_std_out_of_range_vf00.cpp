// FUNCTION: 004124d0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct __declspec(dllimport) MyStr {
    char pad[0x1c];
    ~MyStr();
};
struct __declspec(dllimport) MyExc {
    virtual ~MyExc();
    char pad[8];
};
extern int g_vt_004124d0;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct MyOutOfRange : public MyExc {
    MyStr m_str;
    void* ScalarDtor(unsigned int flags);
};
void* MyOutOfRange::ScalarDtor(unsigned int flags) {
    *(void**)this = &g_vt_004124d0;
    m_str.~MyStr();
    MyExc::~MyExc();
    if (flags & 1)
        Mem_FreeOrRelease(this, g_heap);
    return this;
}
