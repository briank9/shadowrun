// STATUS: MATCH
// NAME: gaia::ScriptValue::~ScriptValue
// DOES: [Scripts] Destroys a script value: gives up its two texts.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct StrRef {
    char* s;
    ~StrRef() throw()
    {
        if (s && InterlockedDecrement((long*)s - 1) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
    }
};
struct Pair {
    StrRef first;
    char pad_4[0x20 - 4];
    StrRef second;
    ~Pair() throw();
};

// FUNCTION: 005865e0
Pair::~Pair() throw()
{
}
