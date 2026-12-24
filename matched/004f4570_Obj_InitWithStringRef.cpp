// STATUS: MATCH
// DOES: [Network] Sets up a network counter with its name.
// NAME: NetworkCounter_Init
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*);
struct String {
    wchar_t* text;
    String() : text(0) {}
    void operator=(const String& s) {
        if (text && !InterlockedDecrement((long*)text - 1))
            Mem_FreeOrRelease((long*)text - 1, g_heap);
        text = s.text;
        if (text)
            InterlockedIncrement((long*)text - 1);
    }
};
struct Obj {
    int id, a, b, c, d, limit;
    String name;
    Obj(int, const String&);
};

// FUNCTION: 004f4570
Obj::Obj(int n, const String& src)
{
    id = n;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    limit = 1000;
    name = src;
}
