// STATUS: 85.3% register coloring: ours p=edi, name/old=esi, cs=ebx; original p=esi, cs=edi, name/old=ebx (using the addressed copy in the tail gives right regs but memory reloads)
// FLAGS: /O1 /Oy- /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct IXuiObj {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual const wchar_t* __stdcall GetName();
    virtual int __stdcall IsValid();
    virtual long __stdcall Init(int flags);
};

struct ObjMap {
    IXuiObj* Find(const wchar_t* name);
    int Remove(const wchar_t* name);
    int Add(const wchar_t* name, IXuiObj** obj);
};

extern char g_xuiRegCS[0x18];
extern ObjMap* g_xuiRegMap;

// FUNCTION: 00b87a87
long __stdcall Xui_RegisterObjectByName(IXuiObj* obj, IXuiObj** pOld)
{
    IXuiObj* p = obj;
    if (!p)
        return 0x80070057;
    if (!p->IsValid())
        return 0x8000ffff;
    const wchar_t* name = p->GetName();
    if (!name || !*name)
        return 0x8000ffff;
    long hr = p->Init(0);
    if (hr < 0)
        return hr;
    EnterCriticalSection(g_xuiRegCS);
    IXuiObj* f = g_xuiRegMap->Find(name);
    IXuiObj* old = f;
    if (f && !g_xuiRegMap->Remove(f->GetName())) {
        hr = 0x80004005;
        LeaveCriticalSection(g_xuiRegCS);
        return hr;
    }
    if (!g_xuiRegMap->Add(name, &obj)) {
        if (f)
            g_xuiRegMap->Add(f->GetName(), &old);
        hr = 0x8007000e;
        LeaveCriticalSection(g_xuiRegCS);
        return hr;
    }
    p->AddRef();
    LeaveCriticalSection(g_xuiRegCS);
    if (pOld)
        *pOld = f;
    else if (f)
        f->Release();
    return 0;
}
