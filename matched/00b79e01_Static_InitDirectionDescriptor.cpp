// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the description of the property "Direction" of a scroll arrow and builds it at the first use.
// NAME: XuiScrollEnd_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

struct XUIOBJ;
typedef int (__stdcall *PFN_CUSTOMPROP)(void*, void*, void*);

struct XUIElementPropDef {
    DWORD dwFlags;
    DWORD dwId;
    DWORD dwOffset;
    DWORD dwExtra;
    LPCWSTR szPropName;
    DWORD dwPropType;
    const void* pDefaultValue;
    void* pfnSetCustom;
    void* pfnGetCustom;
    void* pfnGetPropDef;
    void* pfnGetCount;
    void* pfnGetDefault;
    LPCWSTR szPropertyEditor;
};

const void* Singleton_GetVariantZeroB();
inline DWORD Zero() { return 0; }
int __stdcall Query_ForwardIfTag3B(void*, void*, void*);

// FUNCTION: 00b79e01
const XUIElementPropDef* __stdcall Static_InitDirectionDescriptor(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"Direction", 3, Singleton_GetVariantZeroB(), 0, 0, (void*)Query_ForwardIfTag3B, 0, 0, L"ScrollendDirectionEditor" },
    };
    *pdwCount = 1;
    return propDefs;
}
