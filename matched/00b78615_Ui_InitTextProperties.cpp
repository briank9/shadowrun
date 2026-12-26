// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the properties of a text element (text, colours, size, font, ...) and builds them at the first use.
// NAME: XuiText_GetPropertyDefs
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;

typedef int (__stdcall *PropertyCallback)(void*, void*, void*);

struct XUIElementPropDef {
    DWORD dwFlags;
    DWORD dwId;
    DWORD dwOffset;
    DWORD dwExtra;
    LPCWSTR szPropName;
    DWORD dwPropType;
    const void* pDefaultValue;
    PropertyCallback pfnSetCustom;
    PropertyCallback pfnGetCustom;
    PropertyCallback pfnGetPropDef;
    PropertyCallback pfnGetCount;
    PropertyCallback pfnGetDefault;
    LPCWSTR szPropertyEditor;
};

inline DWORD Zero() { return 0; }
const void* Default_B77dea();
const void* Default_B784b2();
const void* Default_B784f1();
const void* Default_B78530();
const void* Default_B78565();
const void* Default_B78592();
int __stdcall Prop_B767d8(void*, void*, void*);
int __stdcall Prop_B767a0(void*, void*, void*);
int __stdcall Prop_B76814(void*, void*, void*);

// FUNCTION: 00b78615
const XUIElementPropDef* __stdcall Ui_InitTextProperties(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0x20, 0, L"Text", 5, Default_B77dea(), 0, 0, 0, 0, 0, L"TextEditor" },
        { 0, 1, 4, 0, L"TextColor", 6, Default_B784b2() },
        { 0, 2, 8, 0, L"DropShadowColor", 6, Default_B784f1() },
        { 0xc, 3, 0xc, 0, L"PointSize", 4, Default_B78530(), 0, 0, Prop_B767d8 },
        { 0, 4, 0x10, 0, L"Font", 5, Default_B77dea(), 0, 0, Prop_B767a0, 0, 0, L"FontPicker" },
        { 8, 5, 0x18, 0, L"TextStyle", 3, Default_B78565(), 0, 0, Prop_B76814, 0, 0, L"TextStyleFlagsEditor" },
        { 0, 6, 0x1c, 0, L"LineSpacingAdjust", 2, Default_B78592() },
    };
    *pdwCount = 7;
    return propDefs;
}
