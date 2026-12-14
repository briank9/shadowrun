// STATUS: 96.8% only the `push 6` (const for entry 6 id + rep stosd count) is scheduled after the four zero stores instead of right after the call
// FLAGS: /O1 /Gy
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
        { 0, Zero(), 4, 0, L"Text", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"TextEditor" },
        { 0, 1, 0x28, 0, L"TextA", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"TextEditorB" },
        { 0, 2, 0x2c, 0, L"TextB", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"TextEditorB" },
        { 0, 3, 0x30, 0, L"TextC", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"TextEditorB" },
        { 0, 4, 0x34, 0, L"TextD", 5, Xui_DefaultEmptyString(), 0, 0, 0, 0, 0, L"TextEditorB" },
        { 8, 5, 0x3c, 0, L"Mode", 3, Xui_DefaultEnum(), 0, 0, (void*)Xui_GetTransitionEnum, 0, 0, L"ModeEditor" },
        { 0, 6, 0x38, 0x10, L"Flag", 1, Xui_DefaultBool() },
    };
    *pdwCount = 7;
    return propDefs;
}
