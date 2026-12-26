// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens the same file a second time and returns a stream with its own read position.
// NAME: XuiFileStream_Clone
// Opens a file (CreateFileW on a copy of the path) and wraps the handle in a stream object.
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* name, unsigned long access,
    unsigned long share, void* sa, unsigned long disp, unsigned long flags, void* tmpl);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

#define HRESULT_FROM_WIN32(x) ((long)(x) <= 0 ? (long)(x) : (long)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000))

void* __stdcall Mem_Alloc(unsigned int size);      // 0x427700
void __stdcall SafeFree_Object(void* p);           // 0x427720

struct FileStream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void __stdcall Init(int x);
    void* path;       // 0x4
    void* handle;     // 0x8
    int fc;           // 0xc
    int f10;          // 0x10
    int f14; int f18; int f1c;
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    FileStream() throw();   // 0xba113a
};

struct OpenDesc {
    int f0;
    const wchar_t* path;  // 0x4
    int f8;
    int fc;               // 0xc
    int pad[3];
    int f1c;              // 0x1c
};

// FUNCTION: 00ba1299
long __stdcall File_OpenWideAndWrap(OpenDesc* d, FileStream** out)
{
    if (!out)
        return 0x80070057;
    *out = 0;
    unsigned int size = (wcslen(d->path) + 1) * 2;
    void* copy = Mem_Alloc(size);
    if (!copy)
        return 0x8007000e;
    memcpy(copy, d->path, size);
    void* h = CreateFileW(d->path, 1, 1, 0, 3, 0x80, 0);
    if (h == (void*)-1) {
        SafeFree_Object(copy);
        return HRESULT_FROM_WIN32(GetLastError());
    }
    FileStream* s = new FileStream;
    if (!s) {
        SafeFree_Object(copy);
        CloseHandle(h);
        return 0x8007000e;
    }
    s->handle = h;
    s->fc = d->fc;
    s->f10 = d->fc;
    s->path = copy;
    s->Init(d->f1c);
    *out = s;
    return 0;
}
