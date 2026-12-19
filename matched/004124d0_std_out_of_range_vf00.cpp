// STATUS: 3.9%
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
extern "C" void __cdecl Mem_FreeOrRelease(void* p, void* heap);
struct MyLogicError : public MyExc {
    MyStr m_str;
    virtual ~MyLogicError() {
    }
    void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_4124d0);
    }
};
MyLogicError* force_emit_4124d0(MyLogicError* p) {
    delete p;
    return p;
}
