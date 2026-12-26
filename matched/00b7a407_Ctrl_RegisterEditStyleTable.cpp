// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the descriptions of the 6 properties of an edit field and builds them at the first use.
// NAME: XuiEdit_GetPropertyDefs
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

inline DWORD Zero() { return 0; }
const void* Xui_GetSingletonDefaultFFFE();
const void* Singleton_GetVariantFive();
const void* GetSingleton_01987750();
int __stdcall Prop_SetCursorTag3(void*, void*, void*);
int __stdcall Prop_GetTag5Value(void*, void*, void*);
int __stdcall Prop_ReadWideStringTag5(void*, void*, void*);
int __stdcall Prop_ReadTag1Value(void*, void*, void*);
int __stdcall Prop_SetTag1Value(void*, void*, void*);
int __stdcall Prop_SetFlag94Bit2Tag1(void*, void*, void*);

// FUNCTION: 00b7a407
const XUIElementPropDef* __stdcall Ctrl_RegisterEditStyleTable(DWORD* count)
{
    static XUIElementPropDef props[] = {
        { 0, Zero(), 0x90, 0, L"TextLimit", 3, Xui_GetSingletonDefaultFFFE(), 0, 0, (void*)Prop_SetCursorTag3 },
        { 4, 1, 0x64, 0, L"AllowedChars", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_GetTag5Value, 0, 0, L"AllowedCharactersEditor" },
        { 0, 2, 0x68, 0, L"PasswordChar", 5, Singleton_GetVariantFive(), 0, 0, (void*)Prop_ReadWideStringTag5 },
        { 0, 3, 0x94, 1, L"ReadOnly", 1, GetSingleton_01987750(), 0, 0, (void*)Prop_ReadTag1Value },
        { 0, 4, 0x94, 2, L"Multiline", 1, GetSingleton_01987750(), 0, 0, (void*)Prop_SetTag1Value },
        { 0, 5, 0x94, 4, L"SmoothScroll", 1, GetSingleton_01987750(), 0, 0, (void*)Prop_SetFlag94Bit2Tag1 },
    };
    *count = 6;
    return props;
}
