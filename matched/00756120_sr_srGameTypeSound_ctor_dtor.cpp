// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap_756120;
void __stdcall Mem_FreeOrRelease_756120(void* p, void* heap);
struct Base_756120 { virtual ~Base_756120(); };
struct Str_756120 {
    char* p;
    ~Str_756120() {
        if (p && InterlockedDecrement((volatile long*)(p - 4)) == 0)
            Mem_FreeOrRelease_756120((void*)(p - 4), g_heap_756120);
    }
};
struct srGameTypeSound : Base_756120 {
    int pad4; int pad8;
    Str_756120 m_str;
    virtual ~srGameTypeSound();
};
// FUNCTION: 00756120 ??1srGameTypeSound@@UAE@XZ
srGameTypeSound::~srGameTypeSound() {}
