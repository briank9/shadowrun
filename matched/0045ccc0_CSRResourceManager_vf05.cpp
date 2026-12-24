// STATUS: MATCH (full decomp: inline WString ctor wrapper, non-folded static wcslen via local ptr, ~WString local ptr p before g_heap, partial-inline placement new)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Finds a menu file in the folders shell, game and loading and opens it.
// NAME: CSRResourceManager::Open
#include <new>
#include <wchar.h>
#include <string.h>
#pragma intrinsic(wcscmp, wcslen)

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, unsigned int tag);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct AllocTag {
    unsigned int tag;
};

inline void* operator new(size_t size, const AllocTag& t) {
    void* p = Mem_AllocWithTlsHeap((unsigned int)size, t.tag);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete(void*, const AllocTag&) {}

struct WString {
    wchar_t* s;
    void Assign(const wchar_t* p);
    WString(const wchar_t* p) { Assign(p); }
    ~WString() {
        if (s && InterlockedDecrement((long*)s - 1) == 0) {
            void* p = (long*)s - 1;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
};

struct String {
    char* s;
    String() : s(0) {}
    ~String() {
        if (s && !InterlockedDecrement((long*)(s - 4)))
            Mem_FreeOrRelease(s - 4, g_heap);
    }
    void ToLower();
    void ReplaceChar(char from, char to);
    void Assign(const char* p);
    void Append(const char* p);
};

String String_AssignFromWide(const WString& ws);

struct Inner {
    char pad0[0x18];
    unsigned int size;
    char pad1[0x2c - 0x1c];
    void* ptr;
};

struct FileObj {
    virtual void __stdcall vf00();
    virtual unsigned long __stdcall Release();
    int f4, f8, fc;
    Inner* f10;
    char* f14;
    int f18, f1c;
    FileObj(void* ctx, const char* path) throw();
    void Wait();
    bool IsValid() const { return f10->ptr != 0 && f10->size > 0; }
};

struct CSRResourceManager {
    virtual long vf05(void* ctx, const wchar_t* name, FileObj** out);
};

// FUNCTION: 0045ccc0
long CSRResourceManager::vf05(void* ctx, const wchar_t* name, FileObj** out) {
    bool isAd = false;
    if (wcscmp(name, L"PrivateMatch_Setup_Ad.xur") == 0) {
        isAd = true;
        name = L"PrivateMatch_Setup_Advanced.xur";
    }
    AllocTag tag = { 0x20117004 };
    String path = String_AssignFromWide(WString(name));
    path.ToLower();
    path.ReplaceChar('/', '\\');

    FileObj* obj = new (tag) FileObj(ctx, path.s);
    if (!obj->IsValid()) {
        obj->Release();
        String fullPath;
        fullPath.Assign("xuiscenes\\shell\\");
        fullPath.Append(path.s);
        obj = new (tag) FileObj(ctx, fullPath.s);
        if (!obj->IsValid()) {
            obj->Release();
            fullPath.Assign("xuiscenes\\game");
            fullPath.Append(path.s);
            obj = new (tag) FileObj(ctx, fullPath.s);
            if (!obj->IsValid()) {
                obj->Release();
                fullPath.Assign("xuiscenes\\loading");
                fullPath.Append(path.s);
                obj = new (tag) FileObj(ctx, fullPath.s);
                if (!obj->IsValid()) {
                    obj->Release();
                    fullPath.Assign("xuiscenes\\");
                    fullPath.Append(path.s);
                    obj = new (tag) FileObj(ctx, fullPath.s);
                    if (!obj->IsValid()) {
                        obj->Release();
                        return 0x80004005;
                    }
                }
            }
        }
    }

    *out = obj;
    obj->Wait();
    if (isAd) {
        wchar_t* dst = (wchar_t*)(obj->f14 + 0x99);
        const wchar_t* ctrl = L"Settings_Control_Xbox";
        static size_t len = wcslen(ctrl);
        if (wcsncmp(dst, L"Settings_Control_Xbox", len) == 0) {
            memcpy(dst, L"PrivateMatch_Setup_Ad", len * 2);
        }
    }
    return 0;
}
