// STATUS: MATCH
// DOES: [HUD] Returns the table with the eleven fill properties (type, colour, texture, gradient, transform and wrap mode) of a UI shape.
// FLAGS: /O1 /Gy /Gz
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
const void* Default_B78c9d();
const void* Default_B78cca();
const void* Default_B78d09();
const void* Default_B831a3();
const void* Default_B831e4();
const void* Default_B78e26();
const void* Default_B8326b();
int __stdcall Prop_B76adb(void*, void*, void*);
int __stdcall Prop_B741df(void*, void*, void*);
int __stdcall Prop_B76ab8(void*, void*, void*);
const XUIElementPropDef* __stdcall Ui_InitGradientProperties(DWORD* pdwCount);  // 00b78af9
int __stdcall Prop_B74219(void*, void*, void*);
int __stdcall Prop_B74261(void*, void*, void*);
int __stdcall Prop_B742a9(void*, void*, void*);
int __stdcall Prop_B76b38(void*, void*, void*);
int __stdcall Prop_B742dd(void*, void*, void*);
int __stdcall Prop_B76b69(void*, void*, void*);
int __stdcall Prop_B74314(void*, void*, void*);
int __stdcall Prop_B76b9a(void*, void*, void*);
int __stdcall Prop_B7434b(void*, void*, void*);
int __stdcall Prop_B76bcb(void*, void*, void*);
int __stdcall Prop_B74382(void*, void*, void*);

// FUNCTION: 00b78e57
const XUIElementPropDef* __stdcall Ui_InitFillProperties(DWORD* pdwCount)
{
    static XUIElementPropDef propDefs[] = {
        { 0, Zero(), 0x88, 0, L"FillType", 3, Default_B78c9d(), 0, 0, Prop_B76adb },
        { 2, 1, 0xc, 0, L"FillColor", 6, Default_B78cca(), 0, 0, Prop_B741df },
        { 2, 2, 0x10, 0, L"TextureFileName", 5, Default_B78d09(), 0, 0, Prop_B76ab8 },
        { 2, 3, 0x14, 0, L"Gradient", 9, 0, 0, 0, 0, (PropertyCallback)Ui_InitGradientProperties },
        { 0, 4, 0x28, 0, L"Translation", 7, Default_B831a3(), 0, 0, Prop_B74219, 0, 0, L"Vec2Editor(2,.01)" },
        { 0, 5, 0x34, 0, L"Scale", 7, Default_B831e4(), 0, 0, Prop_B74261, 0, 0, L"Vec2Editor(2,.1)" },
        { 0, 6, 0x40, 0, L"Rotation", 4, Default_B78e26(), 0, 0, Prop_B742a9, 0, 0, L"FloatEditor(2,1.0)" },
        { 0, 7, 0x84, 0, L"WrapX", 3, Default_B8326b(), 0, Prop_B76b38, Prop_B742dd, 0, 0, L"WrapModeEditor" },
        { 0, 8, 0x84, 0, L"WrapY", 3, Default_B8326b(), 0, Prop_B76b69, Prop_B74314, 0, 0, L"WrapModeEditor" },
        { 0, 9, 0x84, 0, L"BrushFlags", 3, Default_B8326b(), 0, Prop_B76b9a, Prop_B7434b, 0, 0, L"BrushFlagsEditor" },
        { 0xa, 0xa, 0x84, 0, L"TransformVersion", 3, Default_B8326b(), 0, Prop_B76bcb, Prop_B74382 },
    };
    *pdwCount = 11;
    return propDefs;
}
