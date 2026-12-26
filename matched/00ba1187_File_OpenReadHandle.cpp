// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a file on the disk for reading and returns a stream for it.
// NAME: XuiFileTransport_Open
extern "C" __declspec(dllimport) void* __stdcall CreateFileW(const wchar_t* name, unsigned long access,
    unsigned long share, void* sa, unsigned long disp, unsigned long flags, void* tmpl);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileSize(void* h, unsigned long* hi);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

#define HRESULT_FROM_WIN32(x) ((long)(x) <= 0 ? (long)(x) : (long)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000))
#define FAILED(hr) ((long)(hr) < 0)

void __stdcall SafeFree_Object(void* p);                         // 0x427720
long __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* s); // 0xb75bf5
long __stdcall Path_ToBackslashes(wchar_t* s);                    // 0xba0f27

struct FileStream {
    virtual void s0();
    virtual unsigned long __stdcall Release();
    virtual void s2();
    virtual long __stdcall Init(int x);
    wchar_t* path;    // 0x4
    void* handle;     // 0x8
    unsigned long size; // 0xc
    unsigned long f10;  // 0x10
    int f14; int f18; int f1c;
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    FileStream() throw();   // 0xba113a
};

// FUNCTION: 00ba1187
long __stdcall File_OpenReadHandle(int arg, const wchar_t* name, FileStream** out)
{
    long hr;
    *out = 0;
    FileStream* p = 0;
    wchar_t* s = 0;
    if (!name || !*name) {
        hr = 0x80300012;
        goto Cleanup;
    }
    hr = WStr_AssignAlloc(&s, name);
    if (FAILED(hr))
        goto Cleanup;
    hr = Path_ToBackslashes(s);
    if (FAILED(hr))
        goto Cleanup;
    p = new FileStream;
    if (!p) {
        hr = 0x8007000e;
        goto Cleanup;
    }
    p->handle = CreateFileW(s, 1, 1, 0, 3, 0x80, 0);
    p->path = s;
    s = 0;
    if (p->handle == (void*)-1) {
        hr = HRESULT_FROM_WIN32(GetLastError());
    } else {
        p->size = GetFileSize(p->handle, 0);
        if (p->size == (unsigned long)-1) {
            hr = HRESULT_FROM_WIN32(GetLastError());
        } else {
            p->f10 = p->size;
            *out = p;
            hr = p->Init(arg);
        }
    }
Cleanup:
    if (FAILED(hr)) {
        if (p)
            p->Release();
        *out = 0;
    }
    if (s)
        SafeFree_Object(s);
    return hr;
}
