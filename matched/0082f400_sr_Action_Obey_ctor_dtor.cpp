// STATUS: MATCH
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Base { virtual ~Base() throw(); };

struct StrRef {
    char* s;
    ~StrRef() {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    }
};

struct Action_Obey : Base {
    char pad_4[0x58];
    StrRef name;
    virtual ~Action_Obey();
};

// FUNCTION: 0082f400
Action_Obey::~Action_Obey() {
}
