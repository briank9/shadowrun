// STATUS: 87.9% p=esi is right now; name/old and cs still swapped (ours edi/ebx, original ebx/edi)
// NOTE: the _ReadWriteBarrier pair before AddRef is a no-code knob (register weight of p).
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

// FUNCTION: 00b87a87
long __stdcall Xui_RegisterObjectByName(IXuiObj* obj, IXuiObj** pOld)
{
    IXuiObj* const p = obj;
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
    char* cs = g_xuiRegCS; EnterCriticalSection(cs);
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
    if ((int)p > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    p->AddRef();
    LeaveCriticalSection(g_xuiRegCS);
    if (pOld)
        *pOld = f;
    else if (f)
        f->Release();
    return 0;
}
