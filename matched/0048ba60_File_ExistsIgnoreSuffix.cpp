// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Returns whether a file exists; a part of the path in braces is ignored.
// NAME: File_Exists_0048ba60
#include <wchar.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExW(const wchar_t*, int, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct FileAttrData { int v[9]; };

struct RcStr {
    wchar_t* p;
    long* Rc() const { return (long*)p - 1; }
    RcStr(const wchar_t* s);
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
    }
};

// FUNCTION: 0048ba60
bool File_ExistsIgnoreSuffix(const wchar_t* path) {
    FileAttrData d;
    const wchar_t* b = wcschr(path, L'{');
    if (b == 0)
        return GetFileAttributesExW(path, 0, &d) ? true : false;
    RcStr s(path);
    s.p[b - path] = 0;
    bool r = GetFileAttributesExW(s.p, 0, &d) != 0;
    return r;
}
