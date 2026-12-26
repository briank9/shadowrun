// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 11 properties every menu control has (visual, enabled, navigation, text, ...) and builds them at the first use.
// NAME: XuiControl_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

struct Param;
typedef int (__stdcall *PropertyCallback)(int, unsigned, Param*);

struct XUIElementPropDef {
    DWORD dwFlags;
    DWORD dwId;
    DWORD dwOffset;
    DWORD dwExtra;
    LPCWSTR szPropName;
    DWORD dwPropType;
    const void* pDefaultValue;
    void* pfnCustom;
    PropertyCallback pfnGet;
    PropertyCallback pfnSet;
    void* pfnGetCount;
    void* pfnGetDefault;
    LPCWSTR szPropertyEditor;
};

inline DWORD Zero() { return 0; }
const void* Singleton_GetVariantFive();           // 0xb77dea
const void* GetSingleton_01987750();              // 0xb77e26
const void* Singleton_GetPairOne();               // 0xb77e62
const void* Singleton_GetFloatMinusOne();         // 0xb79422
int __stdcall Ui_AssignStringParam(int, unsigned, Param*); // 0xb8a95f
int __stdcall Ui_AssignEnabled(int, unsigned, Param*); // 0xb8a9c3
int __stdcall Ui_GetText(int, unsigned, Param*); // 0xb7c8bf
int __stdcall Ui_SetText(int, unsigned, Param*); // 0xb7c8a0

// FUNCTION: 00b7d4eb
const XUIElementPropDef* __stdcall Reflect_RegisterVisualProperties(DWORD* count)
{
    static XUIElementPropDef props[] = {
        { 0, Zero(), 4, 0, L"ClassOverride", 5, Singleton_GetVariantFive() },
        { 0, 1, 8, 0, L"Visual", 5, Singleton_GetVariantFive(), 0, 0, Ui_AssignStringParam, 0, 0, L"VisualNameEditor" },
        { 0, 2, 0x10, 1, L"Enabled", 1, Singleton_GetPairOne(), 0, 0, Ui_AssignEnabled },
        { 0, 3, 0x10, 2, L"UnfocusedInput", 1, GetSingleton_01987750(), 0, 0, 0 },
        { 0, 4, 0x14, 0, L"NavLeft", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"ElementIdPickerEditor(1)" },
        { 0, 5, 0x18, 0, L"NavRight", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"ElementIdPickerEditor(1)" },
        { 0, 6, 0x1c, 0, L"NavUp", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"ElementIdPickerEditor(1)" },
        { 0, 7, 0x20, 0, L"NavDown", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"ElementIdPickerEditor(1)" },
        { 4, 8, 0x24, 0, L"Text", 5, Singleton_GetVariantFive(), 0, Ui_GetText, Ui_SetText, 0, 0, L"TextEditor" },
        { 6, 9, 0x28, 0, L"PointSize", 4, Singleton_GetFloatMinusOne() },
        { 0x10, 10, 0x2c, 0, L"ImagePath", 5, Singleton_GetVariantFive(), 0, 0, 0, 0, 0, L"FilePathEditor(0)" },
    };
    *count = sizeof(props) / sizeof(props[0]);
    return props;
}
