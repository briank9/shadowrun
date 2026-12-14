// STATUS: MATCH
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
const void* Default_b9c507();
const void* Default_b77dea();
const void* Default_b77e26();
const void* Default_b77e62();
int __stdcall Edit_Prop0(void*, void*, void*);   // 0x00b9e849
int __stdcall Edit_Prop1(void*, void*, void*);   // 0x00b9c53d
int __stdcall Edit_Prop2(void*, void*, void*);   // 0x00b9d602
int __stdcall Edit_Prop3(void*, void*, void*);   // 0x00b9c4d6
int __stdcall Edit_Prop4(void*, void*, void*);   // 0x00b9d5d1

// FUNCTION: 00b9ee76
const XUIElementPropDef* __stdcall Ui_EditControlAttributeTable(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0x24, 0, L"Text", 3, Default_b9c507(), 0, 0, (void*)Edit_Prop0 },
        { 4, 1, 0x78, 0, L"MaxChars", 5, Default_b77dea(), 0, 0, (void*)Edit_Prop1, 0, 0, L"Editor" },
        { 0, 2, 0x74, 0, L"Caret", 5, Default_b77dea(), 0, 0, (void*)Edit_Prop2 },
        { 0, 3, 0x28, 1, L"ReadOnly", 1, Default_b77e26(), 0, 0, (void*)Edit_Prop3 },
        { 0, 4, 0x28, 2, L"Password", 1, Default_b77e62(), 0, 0, (void*)Edit_Prop4 },
    };
    *pdwCount = 5;
    return propDefs;
}
