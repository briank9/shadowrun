// STATUS: MATCH
// DOES: [Files] Opens a file by transport, path and part in a package: opens the package and keeps it, tells whether the contents lie in memory, and reports errors to the program.
// NAME: XuiResourceOpen
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O1 /Oy- /Gy
struct CS { int data[6]; };
extern CS g_lock;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);

struct Object {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall f08();
    virtual void __stdcall f0C();
    virtual long __stdcall Attach(Object* obj);
    virtual long __stdcall Open(const wchar_t* path, Object** obj);
};
void* __stdcall Allocate(unsigned n);
struct Package : Object {
    char pad[32];
    static void* operator new(unsigned n) { return Allocate(n); }
    Package();
    long SetName(const wchar_t* path);
};
struct Logger {
    virtual void __stdcall f00();
    virtual void __stdcall f04();
    virtual void __stdcall f08();
    virtual void __stdcall Error(long result, const wchar_t* text);
};
struct String {
    wchar_t* data;
    int count, capacity;
    String() : data(0), count(0), capacity(0) {}
    ~String();
};
extern Logger* g_logger;
Object* __stdcall Query_ReadAndRelease(const wchar_t*, const wchar_t*);
long __stdcall Table_GetRefLocked(const wchar_t*, Object**);
long __stdcall JoinPath(wchar_t**, const wchar_t*, const wchar_t*, const wchar_t*);
void __stdcall MapAdd(const wchar_t*, Package*);
void __stdcall Free(void* p);
void Append(String*, const wchar_t* format, ...);
long __stdcall GetData(Object*, void**);
void __stdcall ReleaseData(Object*, void*);

// FUNCTION: 00b86f97
long __stdcall Xui_LoadOrCreateObject(const wchar_t* scheme, const wchar_t* path,
                                       const wchar_t* fragment, Object** result, int* hasData)
{
    EnterCriticalSection(&g_lock);
    if (hasData) *hasData = 0;
    Object* obj = 0;
    Object* src = Query_ReadAndRelease(scheme, path);
    long hr;
    Object* cache = src;
    if (cache) {
        _ReadWriteBarrier();
        if (!fragment) {
            cache->Release();
            src = 0;
        }
    }
    if (!src) {
        hr = Table_GetRefLocked(scheme, &src);
        if (hr < 0) goto failed;
        hr = src->Open(path, &obj);
        if (hr < 0) goto failed;
        if (fragment) {
            Package* pack = new Package;
            if (!pack) {
                hr = 0x8007000e;
                goto failed;
            }
            hr = pack->Attach(obj);
            obj->Release();
            obj = 0;
            if (hr < 0) {
                pack->Release();
                goto check;
            }
            hr = pack->Open(fragment, &obj);
            if (hr < 0) {
                pack->Release();
                goto check;
            }
            wchar_t* name = 0;
            if (JoinPath(&name, scheme, path, 0) >= 0) {
                if (pack->SetName(name) >= 0) MapAdd(name, pack);
                Free(name);
            }
            pack->Release();
        }
    } else {
        hr = src->Open(fragment, &obj);
        if (hr < 0) goto failed;
    }
    *result = obj;
    hr = 0;
check:
    if (hr >= 0) {
        if (*result && hasData) {
            void* data = 0;
            if (GetData(*result, &data) >= 0) {
                *hasData = 1;
                ReleaseData(*result, data);
            }
        }
        goto done;
    }
failed:
    if (g_logger) {
        String msg;
        Append(&msg, L"%s://%s", scheme ? scheme : L"", path ? path : L"");
        if (fragment) Append(&msg, L"#%s", fragment);
        g_logger->Error(hr, msg.data);
    }
    if (obj) obj->Release();
done:
    if (src) src->Release();
    LeaveCriticalSection(&g_lock);
    return hr;
}
