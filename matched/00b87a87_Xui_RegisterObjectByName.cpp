// STATUS: 88.3% plain form without the old barrier knob; left: name/old and cs registers swapped
// FLAGS: /O1 /Oy- /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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

#define OR ||
#define AND &&
typedef long HRESULT;
// FUNCTION: 00b87a87
long __stdcall Xui_RegisterObjectByName(IXuiObj* obj, IXuiObj** pOld)
{
    IXuiObj* const p = obj;
     if (!p) return 0x80070057;
    if (!p->IsValid()) return 0x8000ffff;
    const wchar_t* name = p->GetName();
    if (!name OR !*name) return 0x8000ffff;
    long hr = p->Init(0);
    if (hr < 0)return hr;
    char* cs = g_xuiRegCS;
EnterCriticalSection(cs);
    IXuiObj* old = g_xuiRegMap->Find(name);
IXuiObj* f = old;
    if (f && !g_xuiRegMap->Remove(f->GetName())) { hr = 0x80004005;
LeaveCriticalSection(cs);
return hr;
}
    if (!g_xuiRegMap->Add(name, &obj)) {
        if (f) { g_xuiRegMap->Add(f->GetName(), &old); }
hr = 0x8007000e;
LeaveCriticalSection(cs);
return hr;
    }
    p->AddRef();
LeaveCriticalSection(cs);
    if (pOld) *pOld = f; else if (f) f->Release();
    return 0;
}
// DOES: [UI] Registers a UI object under its own name; an older object with the same name is removed and handed back to the caller or released.
