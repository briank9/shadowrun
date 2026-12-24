// STATUS: MATCH
// DOES: [Loading] Builds the full path of a resource file from the root folder and the file name.
// NAME: sr::srResourceManager::GetPath
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct WS {
    wchar_t* p;
    WS() : p(0) {}
    const wchar_t* c() const { return p; }
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WS() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            StrFree(Rc());
    }
};

WS String_FromUtf8(const char* s);
void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);

namespace sr {
struct srResourceManager {
    virtual WS GetRoot();
    virtual WS GetPath(const char* name);
};

// FUNCTION: 0071d3b0
WS srResourceManager::GetPath(const char* name)
{
    WS r;
    FormatWideStringAlloc(&r, L"%s\\%s", GetRoot().c(), String_FromUtf8(name).c());
    return r;
}
}
