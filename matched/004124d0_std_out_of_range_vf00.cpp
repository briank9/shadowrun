// STATUS: MATCH
// DOES: [Core] Destroys an "out_of_range" object and, when asked, frees its memory.
// NAME: std::out_of_range::DeletingDestructor
// FUNCTION: 0x004124d0
struct __declspec(dllimport) MyStr {
    char pad[0x1c];
    ~MyStr();
};
struct __declspec(dllimport) MyExc {
    virtual ~MyExc();
    char pad[8];
};
extern "C" void* g_heap_4124d0;
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* vft_logic_error;
struct MyLogicError : public MyExc {
    MyStr m_str;
    void* __thiscall scalar_dtor(unsigned int flags);
};
void* __thiscall MyLogicError::scalar_dtor(unsigned int flags) {
    *(void***)this = &vft_logic_error;
    m_str.~MyStr();
    this->MyExc::~MyExc();
    if (flags & 1) {
        Mem_FreeOrRelease(this, g_heap_4124d0);
    }
    return this;
}
