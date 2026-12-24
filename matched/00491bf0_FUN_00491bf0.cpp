// STATUS: MATCH - wrong parameter count (ret N of the original), method that returns its string by value (hidden pointer), not a free function
// DOES: [Debug] Writes everything, closes the file of the background writer and returns its name.
// NAME: Generic::Spooler::CloseFile
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct String {
    wchar_t* p;
    long* Count() const { return (long*)p - 1; }
    String(const String& other) : p(other.p)
    {
        if (p)
            InterlockedIncrement(Count());
    }
    ~String()
    {
        if (p && !InterlockedDecrement(Count()))
            Mem_FreeOrRelease(Count(), g_heap);
    }
};

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
struct LogBuffer {
    char pad_0[0x20];
    String text;
    void* handle;
    void Log_FlushBuffers();
    String Finish();
};
// FUNCTION: 00491bf0
String LogBuffer::Finish()
{
    Log_FlushBuffers();
    CloseHandle(handle);
    handle = 0;
    return text;
}
