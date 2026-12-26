// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property table of the menu class "XuiMultilineEdit": TextLimit, AllowedChars, PasswordChar, ReadOnly and Multiline.
// NAME: XuiMultilineEdit_GetProperties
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
const void* Singleton_GetStaticObjectInitC();     // 0xb9c507
const void* Singleton_GetVariantFive();           // 0xb77dea
const void* GetSingleton_01987750();              // 0xb77e26
const void* Singleton_GetPairOne();               // 0xb77e62
int __stdcall Resource_CheckTag3AndCall(void*, void*, void*);
int __stdcall Resource_CheckTag5AndCall(void*, void*, void*);
int __stdcall Resource_CheckTag5AndCopyWord(void*, void*, void*);
int __stdcall Resource_CheckTag1AndSetBit(void*, void*, void*);
int __stdcall Resource_CheckTag1AndSetBit1(void*, void*, void*);

// FUNCTION: 00b9ee76
const XUIElementPropDef* __stdcall Ui_EditControlAttributeTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0x24, 0, L"TextLimit", 3, Singleton_GetStaticObjectInitC(), 0, 0, (void*)Resource_CheckTag3AndCall },
        { 4, 1, 0x78, 0, L"AllowedChars", 5, Singleton_GetVariantFive(), 0, 0, (void*)Resource_CheckTag5AndCall, 0, 0, L"AllowedCharactersEditor" },
        { 0, 2, 0x74, 0, L"PasswordChar", 5, Singleton_GetVariantFive(), 0, 0, (void*)Resource_CheckTag5AndCopyWord },
        { 0, 3, 0x28, 1, L"ReadOnly", 1, GetSingleton_01987750(), 0, 0, (void*)Resource_CheckTag1AndSetBit },
        { 0, 4, 0x28, 2, L"Multiline", 1, Singleton_GetPairOne(), 0, 0, (void*)Resource_CheckTag1AndSetBit1 },
    };
    *pdwCount = 5;
    return propDefs;
}
