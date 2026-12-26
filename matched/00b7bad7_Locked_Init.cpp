// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Registers a menu class: checks name and functions, links it to its parent class and stores it in the class table.
// NAME: XuiRegisterClass
#include <windows.h>
#include <string.h>
#pragma intrinsic(memset)

struct XUIMethods { void* a; void* b; void* c; };
struct XUIPropDef { DWORD flags; DWORD id; char pad[0x2c]; };
struct XUIClass {
    DWORD cbSize;
    const wchar_t* szClassName;
    const wchar_t* szBaseClassName;
    XUIMethods Methods;
    XUIPropDef* pPropDefs;
    DWORD dwPropDefCount;
};
struct ClassRec {
    DWORD f0;
    wchar_t* name;
    wchar_t* baseName;
    XUIMethods methods;
    XUIPropDef* props;
    DWORD propCount;
    ClassRec* base;
    DWORD firstId;
    DWORD count;
    long refs;
};
struct HashTable { int Insert(const wchar_t* key, ClassRec** val); };

extern CRITICAL_SECTION g_classLock;
extern HashTable g_classTable;
static DWORD g_nextPropId;

ClassRec* __stdcall Registry_LookupFieldLocked(const wchar_t* name);
void* __stdcall Mem_AllocWithFloatConst(unsigned size);
void __stdcall SafeFree_Object(void* p);
HRESULT __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);



// FUNCTION: 00b7bad7
HRESULT __stdcall Locked_Init(const XUIClass* pClass, ClassRec** phClass)
{
    if (!pClass || !phClass || !pClass->szClassName || !*pClass->szClassName)
        return E_INVALIDARG;
    if (Registry_LookupFieldLocked(pClass->szClassName))
        return 0x80300005;
    if (!pClass->Methods.a || !pClass->Methods.b || !pClass->Methods.c)
        return E_INVALIDARG;
    ClassRec* base = 0;
    if (pClass->szBaseClassName) {
        base = Registry_LookupFieldLocked(pClass->szBaseClassName);
        if (base)
            InterlockedIncrement(&base->refs);
        else
            return 0x80300006;
    }
    HRESULT hr;
    ClassRec* p = (ClassRec*)Mem_AllocWithFloatConst(0x30);
    if (!p) goto oom;
    {
        memset(p, 0, 0x30);
        hr = WStr_AssignAlloc(&p->name, pClass->szClassName);
        if (hr < 0) goto fail;
        hr = WStr_AssignAlloc(&p->baseName, pClass->szBaseClassName);
        if (hr < 0) goto fail;
        p->methods = pClass->Methods;
        p->firstId = (DWORD)-1;
        p->count = 0;
        p->base = base;
        if (pClass->pPropDefs && pClass->dwPropDefCount) {
            p->count = pClass->dwPropDefCount;
            XUIPropDef* defs = pClass->pPropDefs;
            p->props = defs;
            p->propCount = pClass->dwPropDefCount;
            p->firstId = g_nextPropId;
            for (DWORD i = 0; i < p->count; i++)
                defs[i].id = g_nextPropId++;
        }
        EnterCriticalSection(&g_classLock);
        int ok;
        {
            ClassRec* tmp = p;
            ok = g_classTable.Insert(p->name, &tmp);
        }
        LeaveCriticalSection(&g_classLock);
        if (!ok) goto oom;
        *phClass = p;
        return 0;
    }
oom:
    hr = E_OUTOFMEMORY;
fail:
    if (base)
        InterlockedDecrement(&base->refs);
    if (p) {
        SafeFree_Object(p->name);
        SafeFree_Object(p->baseName);
        SafeFree_Object(p);
    }
    return hr;
}
