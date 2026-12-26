// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 3 properties of a list with fixed entries (texts, pictures, paths) and builds them at the first use.
// NAME: XuiCommonList_GetPropertyDefs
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

const void* Singleton_GetVariantFive();
inline DWORD Zero() { return 0; }
int __stdcall Prop_SetStringFieldAt4Tag5(void*, void*, void*);
int __stdcall Prop_SetStringFieldAt8Tag5(void*, void*, void*);
int __stdcall Prop_SetStringFieldAt0xCTag5(void*, void*, void*);

// FUNCTION: 00b79ee7
const XUIElementPropDef* __stdcall ListItemsEditor_Build(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"ItemsText", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_SetStringFieldAt4Tag5, 0, 0, L"ListItemsEditor" },
        { 0, 1, 8, 0, L"ItemsImage", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_SetStringFieldAt8Tag5, 0, 0, L"ListItemsEditor" },
        { 0, 2, 0xc, 0, L"ItemsNavPath", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_SetStringFieldAt0xCTag5, 0, 0, L"ListItemsEditor" },
    };
    *pdwCount = 3;
    return propDefs;
}
