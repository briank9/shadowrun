// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the 4 properties of a navigation button and builds them at the first use.
// NAME: XuiNavButton_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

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

const void* Singleton_GetVariantFive();            // 0x00b77dea
const void* GetSingleton_01987750();               // 0x00b77e26
const void* Singleton_GetVariantTypeThreeZero();   // 0x00b8326b
inline DWORD Zero() { return 0; }

// FUNCTION: 00b79762
const XUIElementPropDef* __stdcall Xui_GetPressPathDescriptor(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"PressPath", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"FilePathEditor(1)" },
        { 0, 1, 8, 1, L"StayVisible", 1, GetSingleton_01987750() },
        { 0, 2, 0xc, 0, L"SrcTransIndex", 3, Singleton_GetVariantTypeThreeZero() },
        { 0, 3, 0x10, 0, L"DestTransIndex", 3, Singleton_GetVariantTypeThreeZero() },
    };
    *pdwCount = 4;
    return propDefs;
}
