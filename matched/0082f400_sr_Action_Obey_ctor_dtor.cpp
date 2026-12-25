// STATUS: MATCH
// NAME: sr::Action_Obey::~Action_Obey
// DOES: [Core] Destroys an object of the class sr::Action_Obey: sets the vtable and lets go of the shared data at offset 0x5c, which is freed after its last user, then runs the destructor of the base class.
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
