// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 3 properties of a progress bar (range, value) and builds them at the first use.
// NAME: XuiProgressBar_GetPropertyDefs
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

const void* Singleton_GetOrInitTable();
const void* Singleton_GetVariantInt100();
inline DWORD Zero() { return 0; }
int __stdcall Prop_SetIntFieldAt8Tag2(void*, void*, void*);
int __stdcall Prop_SetIntFieldAt0xCTag2(void*, void*, void*);
int __stdcall Prop_ClampAndFormatTag2(void*, void*, void*);

// FUNCTION: 00b7a039
const XUIElementPropDef* __stdcall ParamDesc_GetRangeTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 8, 0, L"RangeMin", 2, Singleton_GetOrInitTable(), 0, 0, (void*)Prop_SetIntFieldAt8Tag2 },
        { 8, 1, 0xc, 0, L"RangeMax", 2, Singleton_GetVariantInt100(), 0, 0, (void*)Prop_SetIntFieldAt0xCTag2 },
        { 0, 2, 0x10, 0, L"Value", 2, Singleton_GetOrInitTable(), 0, 0, (void*)Prop_ClampAndFormatTag2 },
    };
    *pdwCount = 3;
    return propDefs;
}
