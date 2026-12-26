// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the 7 properties of a scene (first focus, transitions, ...) and builds them at the first use.
// NAME: XuiScene_GetPropertyDefs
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

inline DWORD Zero() { return 0; }
const void* Xui_DefaultEmptyString();        // 0x00b77dea
const void* Xui_DefaultEnum();               // 0x00b8326b
const void* Xui_DefaultBool();               // 0x00b77e26
int __stdcall Xui_GetTransitionEnum(void*, void*, void*);   // 0x00b76c3b

// FUNCTION: 00b794ab
const XUIElementPropDef* __stdcall UI_InitTransitionTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 4, 0, L"DefaultFocus", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"ElementIdPickerEditor(0)" },
        { 0, 1, 0x28, 0, L"TransFrom", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"VisualNameEditor" },
        { 0, 2, 0x2c, 0, L"TransTo", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"VisualNameEditor" },
        { 0, 3, 0x30, 0, L"TransBackFrom", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"VisualNameEditor" },
        { 0, 4, 0x34, 0, L"TransBackTo", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"VisualNameEditor" },
        { 8, 5, 0x3c, 0, L"InterruptTransitions", 3, Xui_DefaultEnum(), 0, 0, (void*)Xui_GetTransitionEnum, 0, 0, L"InterruptTransitionsEditor" },
        { 0, 6, 0x38, 0x10, L"IgnorePresses", 1, Xui_DefaultBool() },
    };
    *pdwCount = 7;
    return propDefs;
}
