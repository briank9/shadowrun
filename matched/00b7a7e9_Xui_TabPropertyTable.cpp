// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 6 properties of a tab scene and builds them at the first use.
// NAME: XuiTabScene_GetPropertyDefs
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

const void* Singleton_GetVariantTypeThreeB();        // 0xb7782b
const void* Singleton_GetBool();                     // 0xb77e26
const void* Singleton_GetVariantTypeThree();         // 0xb777fe
inline DWORD Zero() { return 0; }
int __stdcall Prop_SetIntFieldRangeChecked(void*, void*, void*);
int __stdcall Serial_ReadRecordType3(void*, void*, void*);

// FUNCTION: 00b7a7e9
const XUIElementPropDef* __stdcall Xui_TabPropertyTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 8, 0, L"TabCount", 3, Singleton_GetVariantTypeThreeB(), 0, 0, (void*)Prop_SetIntFieldRangeChecked },
        { 0, 1, 4, 1, L"Wrap", 1, Singleton_GetBool(), 0, 0, 0 },
        { 0, 2, 4, 2, L"UserInterrupt", 1, Singleton_GetBool(), 0, 0, 0 },
        { 0, 3, 4, 0x10, L"VerticalTabs", 1, Singleton_GetBool(), 0, 0, 0 },
        { 0, 4, 4, 0x20, L"NoAutoHide", 1, Singleton_GetBool(), 0, 0, 0 },
        { 0, 5, 0x14, 0, L"DefaultTab", 3, Singleton_GetVariantTypeThree(), 0, 0, (void*)Serial_ReadRecordType3 },
    };
    *pdwCount = 6;
    return propDefs;
}
