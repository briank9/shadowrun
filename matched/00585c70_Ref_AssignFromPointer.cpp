// STATUS: MATCH
// DOES: [Scripts] Sets a script value to a new text and forgets the object, kind and number that were found for the old one.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Ref {
    char* data;
    int reserved, first, second, third;
    void assign(char** source);
};

// FUNCTION: 00585c70
void Ref::assign(char** source) {
    if (data && !InterlockedDecrement((long*)(data - 4)))
        Mem_FreeOrRelease(data - 4, g_heap);
    data = *source;
    if (data)
        InterlockedIncrement((long*)(data - 4));
    second = 0;
    first = 0;
    third = 0;
}
