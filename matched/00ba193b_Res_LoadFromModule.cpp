// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Opens a resource of a program file by its locator "module,name" and returns a stream over its data.
// NAME: XuiResourceTransport_Open
extern "C" __declspec(dllimport) void* __stdcall FindResourceA(void* mod, const char* name, const char* type);
extern "C" __declspec(dllimport) void* __stdcall LoadResource(void* mod, void* res);
extern "C" __declspec(dllimport) void* __stdcall LockResource(void* h);
extern "C" __declspec(dllimport) unsigned long __stdcall SizeofResource(void* mod, void* res);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

__forceinline long HRESULT_FROM_WIN32(unsigned long x) {
    return (long)x <= 0 ? (long)x : (long)((x & 0x0000FFFF) | (7 << 16) | 0x80000000);
}

int __stdcall Str_ParseCommaPair(const wchar_t* s, void** mod, char** name);
void __stdcall SafeFree_Object(void* p);

struct ResObj {
    int d[6];
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    ResObj(void* owner, void* data, unsigned long size) throw();   // 0xba1776
};

// FUNCTION: 00ba193b
long __stdcall Res_LoadFromModule(void* owner, const wchar_t* s, ResObj** out)
{
    *out = 0;
    if (s == 0 || *s == 0)
        return 0x80300012;
    void* mod;
    char* name;
    if (!Str_ParseCommaPair(s, &mod, &name))
        return 0x80004005;
    void* res = FindResourceA(mod, name, (const char*)10);
    SafeFree_Object(name);
    if (!res)
        return HRESULT_FROM_WIN32(GetLastError());
    void* h = LoadResource(mod, res);
    if (!h)
        return HRESULT_FROM_WIN32(GetLastError());
    void* data = LockResource(h);
    unsigned long size = SizeofResource(mod, res);
    ResObj* p = new ResObj(owner, data, size);
    if (!p)
        return 0x8007000e;
    *out = p;
    return 0;
}
