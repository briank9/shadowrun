// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 5 properties of a list item (layout, checkable, sizes, ...) and builds them at the first use.
// NAME: XuiListItem_GetPropertyDefs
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

const void* Singleton_GetVariantZero();        // 0xb79bc3
const void* GetSingleton_01987750();           // 0xb77e26
const void* Singleton_GetOrInit();             // 0xb831a3
inline DWORD Zero() { return 0; }
int __stdcall Query_ForwardIfTag3(void*, void*, void*);   // 0xb76ecb

// FUNCTION: 00b79bf0
const XUIElementPropDef* __stdcall UI_InitLayoutDescriptor(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"Layout", 3, Singleton_GetVariantZero(), 0, 0, (void*)Query_ForwardIfTag3, 0, 0, L"ListitemLayoutEditor" },
        { 0, 1, 8, 2, L"Checkable", 1, GetSingleton_01987750() },
        { 0, 2, 0xc, 0, L"SelectedSize", 7, Singleton_GetOrInit(), 0, 0, 0, 0, 0, L"Vec2Editor(6,0,0)" },
        { 0, 3, 8, 4, L"KeepSizeUnfocused", 1, GetSingleton_01987750() },
        { 0, 4, 0x18, 0, L"InterItemSpacing", 7, Singleton_GetOrInit(), 0, 0, 0, 0, 0, L"Vec2Editor(6,0,0)" },
    };
    *pdwCount = 5;
    return propDefs;
}
