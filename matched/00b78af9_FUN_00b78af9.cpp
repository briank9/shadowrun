// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [UI] Returns the descriptions of the 4 properties of a gradient (radial, number, colour and place of the stops) and builds them at the first use.
// NAME: XuiGradient_GetPropertyDefs
// Gradient property table (Radial, NumStops, StopColor, StopPos).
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
const void* Default_B78a90();
const void* Default_B78acc();
int __stdcall Prop_B768ed(void*, void*, void*);
int __stdcall Prop_B78a5f(void*, void*, void*);
int __stdcall Prop_B769bb(void*, void*, void*);
int __stdcall Prop_B76912(void*, void*, void*);
int __stdcall Prop_B769ee(void*, void*, void*);
int __stdcall Prop_B76961(void*, void*, void*);
int __stdcall Prop_B741af(void*, void*, void*);

// FUNCTION: 00b78af9
const XUIElementPropDef* __stdcall Ui_InitGradientProperties(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0xc, 1, L"Radial", 1, Default_B78a90(), 0, 0, Prop_B768ed },
        { 0xa, 1, 4, 0, L"NumStops", 2, Default_B78acc(), 0, 0, Prop_B78a5f },
        { 1, 2, 8, 0, L"StopColor", 6, 0, 0, Prop_B769bb, Prop_B76912, 0, Prop_B741af },
        { 1, 3, 8, 0, L"StopPos", 4, 0, 0, Prop_B769ee, Prop_B76961, 0, Prop_B741af },
    };
    *pdwCount = 4;
    return propDefs;
}
