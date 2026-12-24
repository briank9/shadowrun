// STATUS: MATCH
// DOES: [Data] Opens a file: turns the name into a wide path and passes all other arguments to CreateFileW.
// FUNCTION: 0048bd00
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t*, unsigned long, unsigned long, void*, unsigned long, unsigned long, void*);
extern void* g_heap; void __stdcall Mem_FreeOrRelease(void* p, void* heap);
__forceinline void Free(void* p) { Mem_FreeOrRelease((char*)p - 4, g_heap); }
__forceinline void FreeR(wchar_t* const& p) { Mem_FreeOrRelease((char*)p - 4, g_heap); }
struct WString { wchar_t* p; WString(const WString&); __forceinline operator const wchar_t*() const { return p; } __forceinline const wchar_t* c() const { return p; } ~WString() { if (p != 0 && InterlockedDecrement((long*)p - 1) == 0) Mem_FreeOrRelease((long*)p - 1, g_heap); } };
WString MakePath(const char* s);
void* OpenFile(const char* name, unsigned long access, unsigned long share, void* sa, unsigned long disp, unsigned long fl, void* tmpl) {
    return CreateFileW(MakePath(name), access, share, sa, disp, fl, tmpl);
}
